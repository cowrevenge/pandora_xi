/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193870 */
#define XI_TYPED
#include "SetConfigDefault_10193870.h"
#include "FsConfig_setGroupToDefault_10195410.h"

void SetConfigDefault(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_106626cc;
    uint32_t uVar1;
    if (g_106626cc == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    uVar1 = ((XI_AT(-8) FsConfig_setGroupToDefault(param_1, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetConfigDefault(a0, a1, a2, a3, a4) (XI_SP(a1) SetConfigDefault((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
