/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011e2f0 */
#define XI_TYPED
#include "menu_do_GetHeadPosition_1011e2f0.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void menu_do_GetHeadPosition(struct o_1011e2f0_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_4), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = (uint32_t)t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = (uint32_t)t1;
        l_10.f_0 = in_ebx;
        l_14.f_0 = in_edi;
    L_1011e309:;
        l_18.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        t3 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
        t4 = (*out_edx);
        l_18.f_0 = eax;
        *out_edx = t4;
        t5 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)(&self->p_4), eax, out_edx);
        t6 = (*out_edx);
        if (t3 == 0u)
        {
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            edi = t3;
            *out_eax = (uint32_t)eax;
            *out_ecx = edi;
            *out_edx = edx;
            t7 = CTkObject_dtor();
            t8 = (*out_ecx);
            t9 = (*out_edx);
            l_18.f_0 = edi;
            *out_edx = t9;
            (XI_AT(-28) operator_delete(edi, &pnx_callee_eax, out_ecx));
            t10 = (*out_edx);
            edx = t10;
        }
        if (l_4.f_0 != 0)
        {
            eax = l_4.f_0;
            goto L_1011e309;
        }
        eax = l_4.f_0;
        ebx = l_10.f_0;
        edi = l_14.f_0;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (*out_ebx);
        pnx_callee_edi = (*out_edi);
        t11 = ((XI_AT(-16) CTkObList_RemoveAll((struct o_101265d0_0 *)(&self->p_4), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = (*out_edi);
        t13 = ((XI_AT(-16) CTkObList_dtor((struct o_10126370_0 *)(&self->p_4), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    CTkObject_dtor();
    *out_ebx = ebx;
    *out_edi = edi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_GetHeadPosition(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) menu_do_GetHeadPosition((struct o_1011e2f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
