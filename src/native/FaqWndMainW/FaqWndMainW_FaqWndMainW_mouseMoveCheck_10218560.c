/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10218560 */
#define XI_TYPED
#include "FaqWndMainW_FaqWndMainW_mouseMoveCheck_10218560.h"

uintptr_t FaqWndMainW_FaqWndMainW_mouseMoveCheck(struct o_10218560_0 *self, struct o_100ad950_2 *arg1)
{
    uintptr_t eax;
    uintptr_t edx;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        goto L_102185ba;
    }
    eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    if (((struct o_100016c0_v725 *)eax)->f_4e == 0u)
    {
        goto L_102185ba;
    }
    if (((struct o_100016c0_v725 *)eax)->f_4d == 0u)
    {
        goto L_10218580;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_100016c0_v725 *)eax)->f_4d;
    if (((uint8_t)eax) == 1u)
    {
        goto L_10218580;
    }
    if (((uint8_t)eax) != 2u)
    {
        goto L_102185ba;
    }
L_10218580:;
    if (((int32_t)arg1->f_0) < ((int16_t)((uintptr_t)self->a_0[0].f_52_2)))
    {
        eax = (uint32_t)((int16_t)((uintptr_t)self->a_0[0].f_52_2));
        goto L_102185ba;
    }
    eax = (uint32_t)((int16_t)((uintptr_t)self->a_0[0].f_52_2));
    edx = arg1->f_0;
    if (((int32_t)edx) >= ((int32_t)((uint32_t)eax + self->a_0[0].f_5a_2)))
    {
        goto L_102185ba;
    }
    if (((int32_t)arg1->f_4) < ((int16_t)((uintptr_t)self->a_0[0].f_54_2)))
    {
        eax = (uint32_t)((int16_t)((uintptr_t)self->a_0[0].f_54_2));
        goto L_102185ba;
    }
    eax = (uint32_t)((int16_t)((uintptr_t)self->a_0[0].f_54_2));
    edx = arg1->f_4;
    return ((int32_t)edx) < ((int32_t)(((uint32_t)eax) + self->a_0[0].f_5c_2));
L_102185ba:;
    return (uint32_t)eax & 0xffff0000u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_FaqWndMainW_mouseMoveCheck(a0, a1) ((uint32_t)(uintptr_t)FaqWndMainW_FaqWndMainW_mouseMoveCheck((struct o_10218560_0 *)(uintptr_t)(a0), (struct o_100ad950_2 *)(uintptr_t)(a1)))
