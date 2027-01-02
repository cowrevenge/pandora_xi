/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10117460 */
#define XI_TYPED
#include "CTkMenuCtrlData_dtor_10117460.h"
#include "CTkDrawCtrlFrame_dtor_10119360.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkMenuCtrlData_dtor(struct o_10117460_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    struct o_100e87c0_18 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        loc_4 = (uint32_t)t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = (uint32_t)t1;
        l_14.f_0 = in_ebx;
    L_1011747b:;
        l_18.f_0 = (uintptr_t)(&l_4);
        t3 = ((struct o_100e87c0_18 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx));
        t4 = (*out_edx);
        if (((uint32_t)((int16_t)t3->f_0)) == 0u)
        {
            edx = t4;
            ebx = eax;
            eax = (uint32_t)((int16_t)t3->f_0);
            esi = (uintptr_t)t3;
            goto L_101174aa;
        }
        edx = t4;
        ebx = eax;
        eax = (uint32_t)((int16_t)t3->f_0);
        esi = (uintptr_t)t3;
        if (((uint32_t)eax) == 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            goto L_10117499;
        }
        eax = ((uint32_t)eax) - 1u;
        if (((uint32_t)eax) != 1u)
        {
            goto L_101174c2;
        }
        eax = ((uint32_t)eax) - 1u;
    L_10117499:;
        l_18.f_0 = ebx;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t5 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)(&self->p_14), ebx, out_edx);
        t6 = (*out_edx);
        *out_ecx = esi;
        *out_edx = t6;
        t7 = CTkObject_dtor();
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    L_101174b9:;
        l_18.f_0 = esi;
        (XI_AT(-28) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t15 = (*out_edx);
        edx = t15;
    L_101174c2:;
        if (l_4.f_0 != 0)
        {
            eax = l_4.f_0;
            goto L_1011747b;
        }
        eax = l_4.f_0;
        ebx = l_14.f_0;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (*out_ebx);
        pnx_callee_edi = (*out_edi);
        ((XI_AT(-20) CTkObList_RemoveAll((struct o_101265d0_0 *)(&self->p_14), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = self->f_88;
    self->f_4 = 0u;
    self->f_7c = 0u;
    if (t18 == 0u)
    {
        eax = t18;
        edx = t17;
    }
    else
    {
        eax = t18;
        ecx = t16;
        edx = t17;
        l_14.f_0 = eax;
        *out_eax = eax;
        t19 = (uint32_t)(XI_AT(-24) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t20 = (*out_edx);
        self->f_88 = 0u;
        eax = t19;
        edx = t20;
    }
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        pnx_callee_edi = (*out_edi);
        *out_edx = edx;
        t21 = ((XI_AT(-20) CTkObList_dtor((struct o_10126370_0 *)(&self->p_14), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t22 = (*out_edx);
    CTkObject_dtor();
    *out_ebx = ebx;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return;
L_101174aa:;
    l_18.f_0 = ebx;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t10 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)(&self->p_14), ebx, out_edx);
    t11 = (*out_edx);
    t12 = ((XI_AT(-24) CTkDrawCtrlFrame_dtor((struct o_1000d400_0 *)((struct o_100e87c0_18 *)esi), t11, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    goto L_101174b9;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) CTkMenuCtrlData_dtor((struct o_10117460_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
