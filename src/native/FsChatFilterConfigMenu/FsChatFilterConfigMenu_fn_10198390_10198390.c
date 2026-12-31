/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198390 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_fn_10198390_10198390.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsChatFilterConfigMenu_fn_10198390(uint32_t param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    ((XI_AT(-12) FsConfig_setConfigValue(146u, in_eax, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_fn_10198390(a0, a1, a2, a3) (XI_SP(a2) FsChatFilterConfigMenu_fn_10198390((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
