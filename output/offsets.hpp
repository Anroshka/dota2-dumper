// Generated using https://github.com/Anroshka/dota2-dumper
// 2026-12-03 09:28:57.774123200 UTC

#pragma once

#include <cstddef>
#include <cstdint>

namespace dota2_dumper {
    namespace offsets {
        // Module: client.dll
        namespace client_dll {
            constexpr std::ptrdiff_t dwEntityList = 0x71709E0;
            constexpr std::ptrdiff_t dwGameEntitySystem = 0x71709E0;
            constexpr std::ptrdiff_t dwGameEntitySystem_entityCount = 0x20C0;
            constexpr std::ptrdiff_t dwGameRules = 0x6DD8330;
            constexpr std::ptrdiff_t dwGlobalVars = 0x6595140;
            constexpr std::ptrdiff_t dwViewRender = 0x6DDF1B8;
        }
        // Module: engine2.dll
        namespace engine2_dll {
            constexpr std::ptrdiff_t dwNetworkGameClient = 0x91A400;
            constexpr std::ptrdiff_t dwNetworkGameClient_clientTickCount = 0x3A0;
            constexpr std::ptrdiff_t dwNetworkGameClient_deltaTick = 0x254;
            constexpr std::ptrdiff_t dwNetworkGameClient_isBackgroundMap = 0x2C1447;
            constexpr std::ptrdiff_t dwNetworkGameClient_localPlayer = 0xF8;
            constexpr std::ptrdiff_t dwNetworkGameClient_maxClients = 0x240;
            constexpr std::ptrdiff_t dwNetworkGameClient_serverTickCount = 0x254;
            constexpr std::ptrdiff_t dwNetworkGameClient_signOnState = 0x238;
            constexpr std::ptrdiff_t dwWindowHeight = 0x91EBA4;
            constexpr std::ptrdiff_t dwWindowWidth = 0x91EBA0;
        }
        // Module: inputsystem.dll
        namespace inputsystem_dll {
            constexpr std::ptrdiff_t dwInputSystem = 0x46D50;
        }
        // Module: soundsystem.dll
        namespace soundsystem_dll {
            constexpr std::ptrdiff_t dwSoundSystem = 0x6632E0;
        }
    }
}
