/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230350 */
#define XI_TYPED
#include "FsConfig_setConfigValue_wrapper_10230350.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsConfig_setConfigValue_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = 0u;
    ((XI_AT(-12) FsConfig_setConfigValue(178u, (*out_eax), out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_setConfigValue_wrapper(a0, a1, a2, a3) (XI_SP(a1) FsConfig_setConfigValue_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
