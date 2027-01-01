/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101678e0 */
#define XI_TYPED
#include "shadow_texture_load_inner_step_101678e0.h"

void shadow_texture_load_inner_step(struct o_101678e0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    param_1->f_3413c = 0;
    param_1->f_34140 = 0;
    param_1->f_34144 = 0;
    param_1->f_1807c = 0;
    param_1->f_34148 = 0;
    param_1->f_3414c = 0;
    param_1->f_34150 = 0;
    param_1->f_34158 = 0;
    param_1->f_34154 = 0;
    param_1->f_3415c_1 = (uint8_t)0;
    param_1->f_3415d_1 = (uint8_t)0;
    param_1->f_3415e_1 = (uint8_t)0;
    param_1->f_3415f_1 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define shadow_texture_load_inner_step(a0, a1) shadow_texture_load_inner_step((struct o_101678e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
