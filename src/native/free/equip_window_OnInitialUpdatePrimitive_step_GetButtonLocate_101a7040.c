/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7040 */
#define XI_TYPED
#include "equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate_101a7040.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_GetButtonLocate(sp, ...) (CTkMenuCtrlData_GetButtonLocate)(__VA_ARGS__)
#endif
void equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate(struct o_101a7040_0 *self, struct o_100f3bb0_6 *arg1)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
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
    (CTkMenuCtrlData_GetButtonLocate(-28, self->f_8, 1u, (uintptr_t)(&l_8), t1, 1u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    arg1->f_0 = 0u;
    arg1->f_4 = 0u;
    return;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate(a0, a1, a2) (XI_SP(a2) equip_window_OnInitialUpdatePrimitive_step_GetButtonLocate((struct o_101a7040_0 *)(uintptr_t)(a0), (struct o_100f3bb0_6 *)(uintptr_t)(a1)))
