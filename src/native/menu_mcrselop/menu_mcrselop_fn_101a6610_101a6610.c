/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a6610 */
#define XI_TYPED
#include "menu_mcrselop_fn_101a6610_101a6610.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"

void menu_mcrselop_fn_101a6610(struct o_101a6610_0 *self, struct o_100679e0_0 *arg1)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    l_c.f_0 = 1u;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    l_10.f_0 = 1u;
    t1 = (uint32_t)self->a_0[0].f_1c_4 + 1u;
    l_14.f_0 = t1;
    l_18.f_0 = (uintptr_t)(&l_8);
    ((XI_AT(-28) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->a_0[0].f_8_4, 1u, (uintptr_t)(&l_8), t1, 1u, 0u, 0u, 0u, &pnx_callee_edx)), 0u);
    t2 = (uint32_t)((int16_t)l_8);
    t3 = l_6;
    arg1->f_0 = t2;
    arg1->f_4 = (uint32_t)((uint32_t)((int16_t)t3));
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_2
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mcrselop_fn_101a6610(a0, a1, a2) (XI_SP(a2) menu_mcrselop_fn_101a6610((struct o_101a6610_0 *)(uintptr_t)(a0), (struct o_100679e0_0 *)(uintptr_t)(a1)))
