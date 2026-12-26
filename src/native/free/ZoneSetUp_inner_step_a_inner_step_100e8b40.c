/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8b40 */
#define XI_TYPED
#include "ZoneSetUp_inner_step_a_inner_step_100e8b40.h"

void ZoneSetUp_inner_step_a_inner_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t eax, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
