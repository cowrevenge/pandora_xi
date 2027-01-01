/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141700 */
#define XI_TYPED
#include "menu_mp_pmode_OnKeyDown_inner_step_10141700.h"

uintptr_t menu_mp_pmode_OnKeyDown_inner_step(struct o_10141700_0 *self, uintptr_t arg1)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t t1;
    if (((int32_t)self->f_18) < 0)
    {
        eax = self->f_18;
    }
    else
    {
        if (((int32_t)g_103701c4[(int32_t)((uint32_t)((int16_t)arg1))]) < 0)
        {
            eax = g_103701c4[(int32_t)((uint32_t)((int16_t)arg1))];
        }
        else
        {
            eax = g_103701c4[(int32_t)((uint32_t)((int16_t)arg1))];
            if (((int32_t)eax) <= 7)
            {
                if (((struct o_103701ec *)&g_103701e8.a_0[0].p_4)->a_0[(int32_t)((uint32_t)eax)].f_0 == 0u)
                {
                    eax = ((struct o_103701ec *)&g_103701e8.a_0[0].p_4)->a_0[(int32_t)((uint32_t)eax)].f_0;
                }
                else
                {
                    ecx = (uint32_t)eax * 3u;
                    eax = ((struct o_103701ec *)&g_103701e8.a_0[0].p_4)->a_0[(int32_t)((uint32_t)eax)].f_0;
                    reg_eax = (uint32_t)eax;
                    t1 = XI_CALL_AT(0, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
                    eax = t1;
                }
            }
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnKeyDown_inner_step(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_mp_pmode_OnKeyDown_inner_step((struct o_10141700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))))
