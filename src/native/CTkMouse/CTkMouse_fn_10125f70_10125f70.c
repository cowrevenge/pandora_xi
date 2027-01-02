/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10125f70 */
#define XI_TYPED
#include "CTkMouse_fn_10125f70_10125f70.h"
#include "CTkMouse_OnLButtonUp_101252c0.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"

uintptr_t CTkMouse_fn_10125f70(struct o_10125f70_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint8_t)arg1) == 0u)
    {
        goto L_10125f86;
    }
    *out_eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-12) CTkMouse_SetDrawStatus(0u, (struct o_101252f0_1 *)self, 1u, reg_ebx, in_edx, reg_esi, reg_ebx, (struct o_101252f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_10125f86:;
    if ((((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4d - 3u) > 3u)
    {
        eax = ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4d - 3u;
        edx = in_edx;
        goto L_10125fb4;
    }
    eax = ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_4d - 3u;
    switch ((uint32_t)eax)
    {
        case 1:
            ;
        case 2:
            goto L_10125fa0;
        case 0:
            ;
        case 3:
            goto L_10125fad;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10125fa0:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-12) CTkMouse_SetDrawStatus(0u, (struct o_101252f0_1 *)self, 1u, reg_ebx, in_edx, reg_esi, reg_ebx, (struct o_101252f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_10125fad:;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = CTkMouse_OnLButtonUp((struct o_101252c0_0 *)self, (*out_eax), &reg_ecx, out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_10125fb4:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-12) CTkMouse_SetDrawStatus(0u, (struct o_101252f0_1 *)self, 0u, reg_ebx, edx, reg_esi, reg_ebx, (struct o_101252f0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMouse_fn_10125f70(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMouse_fn_10125f70((struct o_10125f70_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
