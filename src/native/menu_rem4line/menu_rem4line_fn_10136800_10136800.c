/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136800 */
#define XI_TYPED
#include "menu_rem4line_fn_10136800_10136800.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void menu_rem4line_fn_10136800(struct o_10136800_0 *self, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    t3 = self->f_50;
    l_14.f_0 = t3;
    *out_eax = t3;
    *out_edx = t2;
    t4 = (XI_AT(-24) CTkMsgWinData_RemoveEventFlg(self->f_64->f_18, t3, (*out_eax), reg_edi, (*out_edx), reg_esi, &pnx_callee_edi, out_edx));
    t5 = (*out_edx);
    if (l_4.f_0 == 0)
    {
        eax = t4;
        edx = t5;
        goto L_1013685d;
    }
    eax = t4;
    ebx = l_4.f_0;
L_1013682b:;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    t6 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), (uintptr_t)(&l_4), out_edx);
    t7 = (*out_edx);
    l_14.f_0 = ebx;
    *out_edx = t7;
    t8 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)(&self->p_14), ebx, out_edx);
    t9 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        eax = t8;
        edx = t9;
        edi = t6;
        *out_eax = (uint32_t)eax;
        *out_ecx = edi;
        *out_edx = edx;
        t10 = CTkObject_dtor();
        t11 = (*out_ecx);
        t12 = (*out_edx);
        l_14.f_0 = edi;
        t13 = (uint32_t)(XI_AT(-24) operator_delete(edi, &pnx_callee_eax, out_ecx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    if (l_4.f_0 != 0)
    {
        ebx = l_4.f_0;
        goto L_1013682b;
    }
L_1013685d:;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = reg_ebx;
        pnx_callee_edi = reg_edi;
        ((XI_AT(-20) CTkObList_RemoveAll((struct o_101265d0_0 *)(&self->p_14), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_rem4line_fn_10136800(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) menu_rem4line_fn_10136800((struct o_10136800_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
