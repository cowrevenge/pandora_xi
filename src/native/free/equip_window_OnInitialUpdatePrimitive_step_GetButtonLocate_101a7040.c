/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7040 */
#define XI_TYPED
#include "equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate_101a7040.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"

void equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate(struct o_101a7040_0 *self, struct o_100679e0_0 *arg1)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct x_YmMcb l_8;
#endif
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    l_c.f_0 = 1u;
    l_10.f_0 = 1u;
    t1 = self->f_20 + 1u;
    l_14.f_0 = t1;
    l_18.f_0 = (uintptr_t)(&l_8);
    ((XI_AT(-28) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)self->f_8, 1u, (uintptr_t)(&l_8), t1, 1u, 0u, 0u, 0u, &pnx_callee_edx)), 0u);
    arg1->f_0 = 0u;
    arg1->f_4 = 0u;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate(a0, a1, a2) (XI_SP(a2) equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate((struct o_101a7040_0 *)(uintptr_t)(a0), (struct o_100679e0_0 *)(uintptr_t)(a1)))
