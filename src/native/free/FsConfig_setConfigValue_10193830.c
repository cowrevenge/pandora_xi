/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193830 */
#define XI_TYPED
#include "FsConfig_setConfigValue_10193830.h"
#include "FsConfig_set_value_101952c0.h"

void FsConfig_setConfigValue(uintptr_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_106626cc;
    uint32_t uVar1;
    if (g_106626cc == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    uVar1 = ((XI_AT(-12) FsConfig_set_value((struct o_101952c0_0 *)(*out_ecx), param_1, param_2, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (uint32_t)(*out_eax));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_setConfigValue(a0, a1, a2, a3, a4, a5) (XI_SP(a2) FsConfig_setConfigValue((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
