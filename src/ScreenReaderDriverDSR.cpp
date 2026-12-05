/**
 *  Product:        Tolk
 *  File:           ScreenReaderDriverDSR.cpp
 *  Description:    Driver for the DSR (Demirolcen Screen Reader) screen reader.
 *  Copyright:      (c) 2026, Demirolcen
 *  License:        LGPLv3
 */

// The DSR SDK provides a header and import libraries,
// but we don't use these in order to support running even if the DLL is missing.
// The 32-bit and 64-bit client DLLs have the same name, see libs/x86 and libs/x64.

#include "ScreenReaderDriverDSR.h"

ScreenReaderDriverDSR::ScreenReaderDriverDSR() :
  ScreenReaderDriver(L"DSR", true, true),
  controller(LoadLibrary(L"dsrControllerClient.dll")),
  dsrController_testIfRunning(NULL),
  dsrController_speakText(NULL),
  dsrController_cancelSpeech(NULL),
  dsrController_brailleMessage(NULL)
{
  if (controller) {
    dsrController_testIfRunning = (DSRController_testIfRunning)GetProcAddress(controller, "dsrController_testIfRunning");
    dsrController_speakText = (DSRController_speakText)GetProcAddress(controller, "dsrController_speakText");
    dsrController_cancelSpeech = (DSRController_cancelSpeech)GetProcAddress(controller, "dsrController_cancelSpeech");
    dsrController_brailleMessage = (DSRController_brailleMessage)GetProcAddress(controller, "dsrController_brailleMessage");
  }
}

ScreenReaderDriverDSR::~ScreenReaderDriverDSR() {
  if (controller) FreeLibrary(controller);
}

bool ScreenReaderDriverDSR::Speak(const wchar_t *str, bool interrupt) {
  // DSR interrupts by itself when asked to, no separate call to Silence() is needed.
  if (dsrController_speakText) return (dsrController_speakText(str, interrupt ? 1 : 0) == 0);
  return false;
}

bool ScreenReaderDriverDSR::Braille(const wchar_t *str) {
  if (dsrController_brailleMessage) return (dsrController_brailleMessage(str) == 0);
  return false;
}

bool ScreenReaderDriverDSR::Silence() {
  if (dsrController_cancelSpeech) return (dsrController_cancelSpeech() == 0);
  return false;
}

bool ScreenReaderDriverDSR::IsActive() {
  // Returns immediately if DSR is not running in this Windows session.
  if (dsrController_testIfRunning) return (dsrController_testIfRunning() == 0);
  return false;
}

bool ScreenReaderDriverDSR::Output(const wchar_t *str, bool interrupt) {
  // Beware short-circuiting.
  const bool speak = Speak(str, interrupt);
  const bool braille = Braille(str);
  return (speak || braille);
}
