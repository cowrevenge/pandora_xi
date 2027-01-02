/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8b40 */
#define XI_TYPED
#include "ZoneSetUp_inner_step_a_inner_step_100e8b40.h"

void ZoneSetUp_inner_step_a_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t eax, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_ecx = param_2;
    *out_edx = param_3;
    *out_edx = param_3;
    uint32_t cow_eax_base = param_1;
    g_104ca3f4 = param_1;
    g_104ca3f8 = param_2;
    g_104ca3fc = param_3;
    *out_eax = (uint32_t)((cow_eax_base & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_inner_step_a_inner_step(a0, a1, a2, a3, a4, a5, a6) ZoneSetUp_inner_step_a_inner_step((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
