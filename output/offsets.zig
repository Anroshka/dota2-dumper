// Generated using https://github.com/Anroshka/dota2-dumper
// 2026-12-08 07:11:44.994153900 UTC

pub const dota2_dumper = struct {
    pub const offsets = struct {
        // Module: client.dll
        pub const client_dll = struct {
            pub const dwEntityList: usize = 0x7176F40;
            pub const dwGameEntitySystem: usize = 0x7176F40;
            pub const dwGameEntitySystem_entityCount: usize = 0x20C0;
            pub const dwGameRules: usize = 0x6DDE8B0;
            pub const dwGlobalVars: usize = 0x659B540;
            pub const dwViewRender: usize = 0x6DE5738;
        };
        // Module: engine2.dll
        pub const engine2_dll = struct {
            pub const dwNetworkGameClient: usize = 0x91A3E0;
            pub const dwNetworkGameClient_clientTickCount: usize = 0x3A0;
            pub const dwNetworkGameClient_deltaTick: usize = 0x254;
            pub const dwNetworkGameClient_isBackgroundMap: usize = 0x2C1447;
            pub const dwNetworkGameClient_localPlayer: usize = 0xF8;
            pub const dwNetworkGameClient_maxClients: usize = 0x240;
            pub const dwNetworkGameClient_serverTickCount: usize = 0x254;
            pub const dwNetworkGameClient_signOnState: usize = 0x238;
            pub const dwWindowHeight: usize = 0x91EB84;
            pub const dwWindowWidth: usize = 0x91EB80;
        };
        // Module: inputsystem.dll
        pub const inputsystem_dll = struct {
            pub const dwInputSystem: usize = 0x46D50;
        };
        // Module: soundsystem.dll
        pub const soundsystem_dll = struct {
            pub const dwSoundSystem: usize = 0x6632E0;
        };
    };
};
