# 3rd DLL Dependencies

- [BoyPCReader][BoyPCReader]
  - Doc [Boy-API (Offical, Chinese Only)][Boy-API],
    [BoyCtrl-API (Mirror)][BoyCtrl-API]
  - `BoyCtrl.dll` (32 bit)
  - `BoyCtrl-x64.dll`
- [DSR (Demirolcen Screen Reader)][DSR]
  - Doc [DSR client API][DSR-API], from the [DSR SDK][DSR-SDK] (MIT license, see `LICENSE-DSR.txt`)
  - `x86/dsrControllerClient.dll`
  - `x64/dsrControllerClient.dll`
  - The 32-bit and 64-bit DLLs have the same name.
- [SuperNova][SuperNova]
  - Doc [SuperNova API][SuperNova-API]
  - `dolapi32.dll`
  - There is no 64-bit version of SuperNova.
- [NVDA][NVDA]
  - Doc [NVDA Controller Client API][nvdaControllerClient]
  - `nvdaControllerClient32.dll`
  - `nvdaControllerClient64.dll`
- [System Access (SA)][SAAPI]  
  Note: Those dlls are End of Life!  
  See: [System Access has been discontinued][FAQ-SA],
  [The Future of System Access][the-future-of-system-access]
  - `SAAPI32.dll`
  - `SAAPI64.dll`
- [ZDSR (Chinese Only)][ZDSR]
  - Doc [ZDSR API (Chinese Only)][ZDSR-API]
  - `ZDSRAPI.dll` (32 bit)
  - `ZDSRAPI_x64.dll`
  - `ZDSRAPI.ini` (config file)

[BoyPCReader]: http://www.bjbyhd.com/Byyt
[Boy-API]: http://sd.bjbyhd.com/post/40
[BoyCtrl-API]: https://github.com/sig-a11y/BoyCtrl-API
[DSR]: https://dsr.demirolcen.net/
[DSR-API]: https://dsr.demirolcen.net/sdk/client-api
[DSR-SDK]: https://dsr.demirolcen.net/sdk
[SuperNova]: https://yourdolphin.com/SuperNova
[SuperNova-API]: https://yourdolphin.com/Developer-Services
[NVDA]: https://github.com/nvaccess/nvda
[nvdaControllerClient]: https://github.com/nvaccess/nvda/blob/master/extras/controllerClient/readme.md
[SAAPI]: https://web.archive.org/web/20231111070911/https://pneumasolutions.com/systemaccess/
[FAQ-SA]: https://web.archive.org/web/20231013192932/https://pneumasolutions.com/faq/faq-system-access/
[the-future-of-system-access]: https://pneumasolutions.com/the-future-of-system-access/
[ZDSR]: https://www.zdsr.com/
[ZDSR-API]: https://www.zdsr.com/docs/api/zdsr-api/
