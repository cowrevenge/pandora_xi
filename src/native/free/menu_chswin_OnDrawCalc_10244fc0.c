/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244fc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_chswin_OnDrawCalc_10244fc0.h"

uintptr_t menu_chswin_OnDrawCalc(struct o_10244fc0_0 *self, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c) <= 0)
    {
        eax = (uintptr_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
        edx = (uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
    }
    else
    {
        edx = (uint32_t)((int16_t)(*(struct o_100c3160_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_4c);
        t1 = ((struct o_n22499 *)&g_1033cb57.a_0[(int32_t)((uint32_t)self->a_0[0].f_14_4)])->a_0[(int32_t)((uint32_t)edx)];
        t2 = *((uintptr_t *)&g_10668c78.a_0[0].p_400);
        ((struct o_10164b80_v187 *)t2)->f_2c = t1;
        eax = t2;
        edx = t1;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_chswin_OnDrawCalc(a0, a1) ((uint32_t)(uintptr_t)menu_chswin_OnDrawCalc((struct o_10244fc0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
