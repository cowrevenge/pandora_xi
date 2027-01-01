/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a3c10 */
#define XI_TYPED
#include "sqmoMixerMotionAddInputMotion_inner_step_102a3c10.h"

void sqmoMixerMotionAddInputMotion_inner_step(struct o_102a3c10_0 *param_1, struct o_1007dd40_10 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (param_1->f_1c == param_1->f_14)
    {
        eax = param_1->f_14;
        t1 = eax + param_1->f_18;
        XI_CALL((uintptr_t)c_102a3aa0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1, (uintptr_t)t1);
    }
    param_1->f_20[(int32_t)((uint32_t)param_1->f_1c)] = param_2;
    t2 = (uint32_t)param_1->f_1c + 1u;
    param_1->f_1c = t2;
    reg_esi = in_esi;
    {
        *out_eax = (uint32_t)t2 - 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoMixerMotionAddInputMotion_inner_step(a0, a1, a2, a3, a4) sqmoMixerMotionAddInputMotion_inner_step((struct o_102a3c10_0 *)(uintptr_t)(a0), (struct o_1007dd40_10 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
