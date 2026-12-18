/*
* STEAM EMULATOR by NoKlyf_
* Simplest Steam emulator ever, it can crack Geometry Dash and works perfectly (replace steam_api64.dll with this dll).
* It doesn't really emulate anything, just returns fake or placeholder values but still does its job
*/

#include <Windows.h>
#include <steam_api.h>

static CSteamAPIContext* gGlobalContext = new CSteamAPIContext();

S_API CSteamAPIContext** S_CALLTYPE SteamInternal_ContextInit(SteamContextInitData_t* pContextInitData)
{
    pContextInitData->pContext = &gGlobalContext;
    return pContextInitData->pContext;
}

S_API ESteamAPIInitResult S_CALLTYPE SteamInternal_SteamAPI_Init(const char* pszInternalCheckInterfaceVersions, void* pOutErrMsg) { return k_ESteamAPIInitResult_OK; }
S_API void* S_CALLTYPE SteamInternal_FindOrCreateUserInterface(HSteamUser HSteamUser, const char* pSzInterfaceVersion) { return nullptr; }
S_API void S_CALLTYPE SteamAPI_Shutdown() { delete gGlobalContext; }
S_API void S_CALLTYPE SteamAPI_RunCallbacks() { }
S_API void S_CALLTYPE SteamAPI_RegisterCallback(void* pCallback, int iCallback) { }
S_API void S_CALLTYPE SteamAPI_UnregisterCallback() { }
S_API HSteamUser S_CALLTYPE SteamAPI_GetHSteamUser() { return HSTEAM_USER_PLACEHOLDER; }

BOOL APIENTRY DllMain(HMODULE hModule, DWORD, LPVOID)
{
    DisableThreadLibraryCalls(hModule);
    return TRUE;
}
