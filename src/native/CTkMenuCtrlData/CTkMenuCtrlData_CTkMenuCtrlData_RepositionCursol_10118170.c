/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118170 */
#define XI_TYPED
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#include "CTkDrawCtrlCursol_LocateCalc_10119e30.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(uint32_t pnx_entry, struct o_10118170_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_10118170_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint16_t *t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10118185;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10118197;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101181a9;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_101181b4;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101181bc;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    t1 = arg_0x4;
    l_10.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (uintptr_t)(XI_AT(-20) CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton((struct o_101181d0_0 *)self, t1, (*out_eax), (*out_edi), (*out_edx), (*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
        eax = t2;
        edx = t3;
        edi = t2;
    E_10118185:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), pnx_callee_eax);
        }
        t5 = (*out_edx);
        arg_0x4 = t4;
        if (t4 == 0)
        {
            eax = t4;
            edx = t5;
            loc_4 = in_ebx;
            loc_8 = in_esi;
            loc_c = in_edi;
            goto L_101181bc;
        }
        eax = t4;
        edx = t5;
    L_10118197:;
    E_10118197:;
        l_10.f_0 = (uintptr_t)(&arg_at_4);
        *out_eax = eax;
        t6 = ((uint16_t *)CTkObList_GetNext((struct o_100016c0_v553 **)(&arg_at_4), edx, out_edx));
        t7 = (*out_edx);
        if ((*t6) != 2u)
        {
            edx = t7;
        }
        else
        {
            eax = (uintptr_t)t6;
            edx = t7;
        E_101181a9:;
            l_10.f_0 = (uintptr_t)((struct o_10117520_v675 *)edi);
            *out_edx = edx;
            CTkDrawCtrlCursol_LocateCalc((struct o_10119e30_0 *)((struct o_10117520_v678 *)eax), (struct o_10119e30_1 *)((struct o_10117520_v675 *)edi), (*out_edx), out_edx);
            t8 = (*out_edx);
            self->f_8 = (uintptr_t)((struct o_10117520_v675 *)edi);
            edx = t8;
        }
    E_101181b4:;
        if (arg_0x4 != 0)
        {
            eax = arg_0x4;
            goto L_10118197;
        }
        eax = arg_0x4;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
    }
L_101181bc:;
E_101181bc:;
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    *out_edx = edx;
    return eax;
}

#undef arg_at_4
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(((a0) == 0x10118185u ? 1u : (a0) == 0x10118197u ? 2u : (a0) == 0x101181a9u ? 3u : (a0) == 0x101181b4u ? 4u : (a0) == 0x101181bcu ? 5u : 0u), (struct o_10118170_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_10118170_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
