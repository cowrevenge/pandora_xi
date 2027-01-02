/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199f90 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsWindowConfigMenuSubC_OnCreate_10199f90.h"
#include "FsConfig_setConfigValue_10193830.h"

void FsWindowConfigMenuSubC_OnCreate(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = param_1;
    *out_eax = 0u;
    uint32_t uVar1;
    uVar1 = 0;
    do
    {
        if (*(uintptr_t *)(r_10379ed0 + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)(uVar1 * 2))) * XI_BY(4, 8)) == param_1)
        {
            ((XI_AT(-12) FsConfig_setConfigValue(g_10379ed0.a_0[(int32_t)((uint32_t)(uVar1 * 2))], param_2, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
            return;
        }
        uVar1 = uVar1 + 1;
    }
    while (uVar1 < 5);
    ((XI_AT(-12) FsConfig_setConfigValue(param_1, param_2, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubC_OnCreate(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsWindowConfigMenuSubC_OnCreate((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
