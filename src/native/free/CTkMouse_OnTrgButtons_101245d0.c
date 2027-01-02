/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101245d0 */
#define XI_TYPED
#include "CTkMouse_OnTrgButtons_101245d0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_OnMouseMove_10124640.h"
#include "FontGlyphCache_AddToCounter_1025e230.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

uint32_t CTkMouse_OnTrgButtons(struct o_101245d0_0 *self, struct o_101245d0_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (mouse_wheel_mode_is_camera(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        goto L_10124622;
    }
    edx = t2;
    *out_edx = edx;
    t3 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), out_ecx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_101245ff;
    }
    edx = t5;
    ((XI_AT(-16) CTkMouse_OnMouseMove((struct o_10124640_0 *)self, (struct o_100ad950_2 *)arg1, arg2, arg2, reg_ebx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    return reg_eax;
L_101245ff:;
    *out_edx = (uint32_t)((int16_t)arg2);
    FontGlyphCache_AddToCounter((uint32_t)((int16_t)arg2));
    t6 = (*out_edx);
    ((XI_AT(-20) CTkMouse_OnMouseMove((struct o_10124640_0 *)self, (struct o_100ad950_2 *)arg1, arg2, (uintptr_t)arg1, reg_ebx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    return reg_eax;
L_10124622:;
    ((XI_AT(-16) CTkMouse_OnMouseMove((struct o_10124640_0 *)self, (struct o_100ad950_2 *)arg1, arg2, eax, reg_ebx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_OnTrgButtons(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CTkMouse_OnTrgButtons((struct o_101245d0_0 *)(uintptr_t)(a0), (struct o_101245d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
