/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117070 */
#define XI_TYPED
#include "menu_button_rect_set_10117070.h"
#include "CTkMenuCtrlData_BlurFrame_P8KaWindowssss_10119020.h"
#include "CTkMenuCtrlData_GetButtonScale_10118980.h"

uintptr_t menu_button_rect_set(struct o_10117070_0 *self, struct o_10117070_2 *arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (arg_0x4 == 0)
    {
        goto L_10117099;
    }
    eax = (uintptr_t)arg_0x4;
    if (self->f_0 == 0)
    {
        edx = self->f_0;
        goto L_101170b0;
    }
    edx = self->f_0;
    if (edx == 1u)
    {
        goto L_1011709c;
    }
    ((struct o_10117070_2 *)eax)->f_0_2 = (uint16_t)0u;
    ((struct o_10117070_2 *)eax)->f_2_2 = (uint16_t)0u;
    ((struct o_10117070_2 *)eax)->f_4_2 = (uint16_t)0u;
    ((struct o_10117070_2 *)eax)->f_6_2 = (uint16_t)0u;
L_10117099:;
    return eax;
L_1011709c:;
    t1 = (uint32_t)((int16_t)self->f_4->f_3a);
    return (XI_AT(-12) CTkMenuCtrlData_GetButtonScale((struct o_10118980_0 *)self->f_4->f_5c, (struct o_10117020_2 *)((struct o_10117070_2 *)eax), t1, 0u, edx, 0u, &pnx_callee_edi, out_edx));
L_101170b0:;
    t2 = (uintptr_t)self->f_4;
    arg_0x4 = ((struct o_10117070_2 *)eax);
    *out_edx = edx;
    (XI_AT(0) CTkMenuCtrlData_BlurFrame_P8KaWindowssss((struct o_10119020_0 *)edx, t2, 0u, (uintptr_t)arg_0x4, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return (uintptr_t)((struct o_10117070_2 *)eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_button_rect_set(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) menu_button_rect_set((struct o_10117070_0 *)(uintptr_t)(a0), (struct o_10117070_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
