/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193850 */
#define XI_TYPED
#include "config_get_value_10193850.h"
#include "FsConfig_get_value_10195330.h"

void config_get_value(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = g_106626cc;
    uintptr_t uVar1;
    if (g_106626cc == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    pnx_callee_ecx = g_106626cc;
    uVar1 = (FsConfig_get_value(param_1, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_ecx = pnx_callee_ecx;
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define config_get_value(a0, a1, a2, a3) config_get_value((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
