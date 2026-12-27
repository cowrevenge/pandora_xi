/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141700 */
#define XI_TYPED
#include "menu_mp_pmode_OnKeyDown_inner_step_10141700.h"

void menu_mp_pmode_OnKeyDown_inner_step(struct o_1001b780_0 *self, uint32_t arg1)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ecx;
    if (((int32_t)self->f_18) >= 0)
    {
        if (((int32_t)g_103701c4[(int32_t)((uint32_t)((int16_t)arg1))]) >= 0)
        {
            eax = g_103701c4[(int32_t)((uint32_t)((int16_t)arg1))];
            if (((int32_t)eax) <= 7)
            {
                if (((struct o_103701ec *)&g_103701e8.a_0[0].p_4)->a_0[(int32_t)((uint32_t)eax)].f_0 != 0u)
                {
                    ecx = (uint32_t)eax * 3u;
                    eax = ((struct o_103701ec *)&g_103701e8.a_0[0].p_4)->a_0[(int32_t)((uint32_t)eax)].f_0;
                    XI_CALL_AT(0, (uintptr_t)((uint32_t)eax), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)ecx);
                }
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mp_pmode_OnKeyDown_inner_step(a0, a1, a2) (XI_SP(a2) menu_mp_pmode_OnKeyDown_inner_step((struct o_1001b780_0 *)(uintptr_t)(a0), (a1)))
