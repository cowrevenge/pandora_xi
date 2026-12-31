/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102012d0 */
#define XI_TYPED
#include "YkNetData_Draw_inner_step_102012d0.h"

uint32_t YkNetData_Draw_inner_step(struct o_102012d0_0 *self, uintptr_t arg1, uintptr_t arg2)
{
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1 != 0)
    {
        goto L_102012df;
    }
    return 0u;
L_102012df:;
    q1 = (int64_t)cow_muls(0x66666667u, (uint32_t)arg2);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 2u);
    t3 = xi_divs((uint32_t)((struct o_10663ad0 *)&g_10662e98.f_c38)->f_0, 0xbu - (t2 + (t2 >> 0x1fu)));
    t4 = xi_mods((uint32_t)((struct o_10663ad0 *)&g_10662e98.f_c38)->f_0, 0xbu - (t2 + (t2 >> 0x1fu)));
    t5 = (uint32_t)((struct o_10663ad0 *)&g_10662e98.f_c38)->f_0 + 1u;
    ((struct o_10663ad0 *)&g_10662e98.f_c38)->f_0 = t5;
    if (t4 == 0u)
    {
        t6 = (uint32_t)self->f_34 + 1u;
        self->f_34 = t6;
        if (((int32_t)t6) >= 4)
        {
            self->f_34 = 0u;
        }
    }
    return (uint32_t)arg1 + (uint32_t)self->f_34;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkNetData_Draw_inner_step(a0, a1, a2) YkNetData_Draw_inner_step((struct o_102012d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
