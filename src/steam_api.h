#pragma once

#define S_API extern "C" __declspec(dllexport)
#define S_CALLTYPE __cdecl

#define HSTEAM_USER_PLACEHOLDER (HSteamUser)1

typedef unsigned int HSteamUser;

enum ESteamAPIInitResult
{
    k_ESteamAPIInitResult_OK = 0,
    k_ESteamAPIInitResult_FailedGeneric = 1,
    k_ESteamAPIInitResult_NoSteamClient = 2,
    k_ESteamAPIInitResult_VersionMismatch = 3
};

class ISteamUserStats
{
public:
    virtual void* VirtualFn_00() { return nullptr; }
    virtual void* VirtualFn_01() { return nullptr; }
    virtual void* VirtualFn_02() { return nullptr; }
    virtual void* VirtualFn_03() { return nullptr; }
    virtual void* VirtualFn_04() { return nullptr; }
    virtual void* VirtualFn_05() { return nullptr; }
    virtual void* VirtualFn_06() { return nullptr; }
    virtual void* VirtualFn_07() { return nullptr; }
    virtual void* VirtualFn_08() { return nullptr; }
    virtual void* VirtualFn_09() { return nullptr; }
    virtual void* VirtualFn_10() { return nullptr; }
    virtual void* VirtualFn_11() { return nullptr; }
    virtual void* VirtualFn_12() { return nullptr; }
    virtual void* VirtualFn_13() { return nullptr; }
    virtual void* VirtualFn_14() { return nullptr; }
    virtual void* VirtualFn_15() { return nullptr; }
    virtual void* VirtualFn_16() { return nullptr; }
    virtual void* VirtualFn_17() { return nullptr; }
    virtual void* VirtualFn_18() { return nullptr; }
    virtual void* VirtualFn_19() { return nullptr; }
    virtual void* VirtualFn_20() { return nullptr; }
    virtual void* VirtualFn_21() { return nullptr; }
    virtual void* VirtualFn_22() { return nullptr; }
    virtual void* VirtualFn_23() { return nullptr; }
    virtual void* VirtualFn_24() { return nullptr; }
    virtual void* VirtualFn_25() { return nullptr; }
    virtual void* VirtualFn_26() { return nullptr; }
    virtual void* VirtualFn_27() { return nullptr; }
    virtual void* VirtualFn_28() { return nullptr; }
    virtual void* VirtualFn_29() { return nullptr; }
    virtual void* VirtualFn_30() { return nullptr; }
    virtual void* VirtualFn_31() { return nullptr; }
    virtual void* VirtualFn_32() { return nullptr; }
    virtual void* VirtualFn_33() { return nullptr; }
    virtual void* VirtualFn_34() { return nullptr; }
    virtual void* VirtualFn_35() { return nullptr; }
    virtual void* VirtualFn_36() { return nullptr; }
    virtual void* VirtualFn_37() { return nullptr; }
    virtual void* VirtualFn_38() { return nullptr; }
    virtual void* VirtualFn_39() { return nullptr; }
    virtual void* VirtualFn_40() { return nullptr; }
    virtual void* VirtualFn_41() { return nullptr; }
};

class CSteamAPIContext
{
public:
    virtual void* SteamClient() { return nullptr; }
    virtual void* SteamUser() { return nullptr; }
    virtual void* SteamFriends() { return nullptr; }
    virtual void* SteamUtils() { return nullptr; }
    virtual void* SteamMatchmaking() { return nullptr; }
    virtual ISteamUserStats* SteamUserStats() { static ISteamUserStats pUserStats{ }; return &pUserStats; }
    virtual void* SteamApps() { return nullptr; }
    virtual void* SteamMatchmakingServers() { return nullptr; }
    virtual void* SteamNetworking() { return nullptr; }
    virtual void* SteamRemoteStorage() { return nullptr; }
    virtual void* SteamScreenshots() { return nullptr; }
    virtual void* SteamHTTP() { return nullptr; }
    virtual void* SteamController() { return nullptr; }
    virtual void* SteamUGC() { return nullptr; }
    virtual void* SteamAppList() { return nullptr; }
    virtual void* SteamMusic() { return nullptr; }
    virtual void* SteamMusicRemote() { return nullptr; }
    virtual void* SteamHTMLSurface() { return nullptr; }
    virtual void* SteamInventory() { return nullptr; }
    virtual void* SteamVideo() { return nullptr; }
    virtual void* SteamParentalSettings() { return nullptr; }
};

struct SteamContextInitData_t
{
    void(*pFn)(void* pCtx);
    unsigned long long nCounter;
    CSteamAPIContext** pContext;
};
