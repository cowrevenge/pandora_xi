/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101187a0 */
#define XI_TYPED
#include "CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable_101187a0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "Menu_GetFocusedItem_10160c90.h"

uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable(uint32_t pnx_entry, struct o_101187a0_1 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_101187a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_101187a0_7 *t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101187a0_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101187b1;
        case 2:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101187bb;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101187c1;
        case 4:
            eax = (uintptr_t)((struct o_101187a0_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101187cd;
        case 5:
            eax = (uintptr_t)((struct o_101187a0_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101187d4;
        case 6:
            eax = (uintptr_t)((struct o_101187a0_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101187da;
        case 7:
            eax = (uintptr_t)((struct o_101187a0_7 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101187e1;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_101187a0_7 *)(*out_eax));
        t1 = (Menu_GetFocusedItem((struct o_10160c90_0 *)(&g_10621838), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 != (uintptr_t)self)
    {
        goto L_101187e1;
    }
    edx = t2;
E_101187b1:;
    if (((int16_t)arg1) < 1)
    {
        goto L_101187e1;
    }
E_101187bb:;
    if (((int16_t)arg1) > ((int16_t)self->f_58))
    {
        goto L_101187e1;
    }
E_101187c1:;
    *out_eax = arg1;
    t3 = ((struct o_101187a0_7 *)(XI_AT(-12) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, arg1, (*out_eax), reg_edi, (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    if (t3 == 0)
    {
        goto L_101187e1;
    }
    eax = (uintptr_t)t3;
E_101187cd:;
    if (((struct o_101187a0_v41 *)eax)->f_4c == 0)
    {
        goto L_101187da;
    }
    ecx = ((struct o_101187a0_v41 *)eax)->f_4c;
E_101187d4:;
    *out_esi = in_esi;
    return ecx;
L_101187da:;
E_101187da:;
    *out_esi = in_esi;
    return ((struct o_101186a0_v339 *)eax)->f_40;
L_101187e1:;
E_101187e1:;
    *out_esi = in_esi;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMenuCtrlData_CTkMenuCtrlData_is_focused_and_drawable(((a0) == 0x101187b1u ? 1u : (a0) == 0x101187bbu ? 2u : (a0) == 0x101187c1u ? 3u : (a0) == 0x101187cdu ? 4u : (a0) == 0x101187d4u ? 5u : (a0) == 0x101187dau ? 6u : (a0) == 0x101187e1u ? 7u : 0u), (struct o_101187a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_101187a0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
