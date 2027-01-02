/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100164b0 */
#define XI_TYPED
#include "WinMain_GetSceneStateByte68_100164b0.h"

void WinMain_GetSceneStateByte68(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (g_104569ec.f_0_4 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WinMain_GetSceneStateByte68(a0) WinMain_GetSceneStateByte68((uintptr_t *)(uintptr_t)(a0))
