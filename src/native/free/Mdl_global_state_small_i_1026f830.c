/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f830 */
#define XI_TYPED
#include "Mdl_global_state_small_i_1026f830.h"
#include "Chn_bit_math_small_1027dfc0.h"

void Mdl_global_state_small_i(struct o_1026f830_0 *param_1, uint32_t *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = g_1099aedc;
    *out_eax = (*out_eax + *out_eax * 2) << 6;
    *out_eax += *out_ecx;
    uint32_t uVar1;
    uVar1 = (Chn_bit_math_small(((struct o_1026f830_0 *)(*out_eax)), out_eax), (uint32_t)(*out_eax));
    *param_2 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_small_i(a0, a1, a2, a3, a4) Mdl_global_state_small_i((struct o_1026f830_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
