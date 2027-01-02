/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220de0 */
#define XI_TYPED
#include "KaHelpMes_fn_10220de0_10220de0.h"

uint32_t KaHelpMes_fn_10220de0(struct o_10220de0_0 *self, uintptr_t **arg1, struct o_10220de0_2 *arg2)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    self->f_4 = (uintptr_t)arg2;
    self->f_0 = (uintptr_t)arg1;
    self->f_14 = 0x80808080u;
    self->f_8 = 0xffffffffu;
    self->f_c = 1u;
    self->f_10_2 = (uint16_t)0u;
    self->f_12_2 = (uint16_t)0u;
    if (((int32_t)arg2->f_0) >= 0)
    {
        eax = (uintptr_t)arg2;
        esi = (uintptr_t)arg2;
    L_10220e19:;
        if ((*arg1)[(int32_t)(*((uint32_t *)eax))] != 0)
        {
            edx = (*arg1)[(int32_t)(*((uint32_t *)eax))];
            eax = *((uint32_t *)eax);
            if (((int16_t)self->f_10_2) < ((int32_t)(((uint32_t)((int16_t)((struct o_10220de0_v10 *)edx)->f_22)) - ((uint32_t)((int16_t)((struct o_10220de0_v10 *)edx)->f_20)))))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_10220de0_v10 *)edx)->f_22;
                edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_10220de0_v10 *)edx)->f_20;
                self->f_10_2 = (uint16_t)((uint16_t)(((uint32_t)eax) - ((uint32_t)edx)));
            }
        }
        if (((int32_t)((struct o_10220de0_v18 *)esi)[1].f_0) >= 0)
        {
            eax = (uintptr_t)((((struct o_10220de0_v18 *)esi) + (1)));
            esi = (uintptr_t)((((struct o_10220de0_v18 *)esi) + (1)));
            goto L_10220e19;
        }
    }
    t1 = self->f_10_2;
    self->f_10_2 = (uint16_t)((uint16_t)((uint32_t)(((int32_t)(((uint32_t)((int16_t)t1)) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)t1))) >> 0x1fu)))) >> 1u)));
    return (uint32_t)(((int32_t)(((uint32_t)((int16_t)t1)) - ((uint32_t)(((int32_t)((uint32_t)((int16_t)t1))) >> 0x1fu)))) >> 1u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_fn_10220de0(a0, a1, a2) KaHelpMes_fn_10220de0((struct o_10220de0_0 *)(uintptr_t)(a0), (uintptr_t **)(uintptr_t)(a1), (struct o_10220de0_2 *)(uintptr_t)(a2))
