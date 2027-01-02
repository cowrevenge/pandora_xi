/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101180f0 */
#define XI_TYPED
#include "CTkMenuCtrlData_RemoveResourceData_101180f0.h"
#include "CTkDrawCtrlFrame_dtor_10119360.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkMenuCtrlData_RemoveResourceData(struct o_101180f0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_100e87c0_18 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        esi = in_esi;
        loc_4 = (uint32_t)t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = (uint32_t)t1;
        l_10.f_0 = in_ebx;
        l_14.f_0 = in_esi;
    L_10118109:;
        l_18.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        t3 = ((struct o_100e87c0_18 *)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx));
        t4 = (*out_edx);
        if (t3 == 0)
        {
            eax = (uintptr_t)t3;
            edx = t4;
            goto L_10118154;
        }
        edx = t4;
        ebx = eax;
        eax = (uintptr_t)t3;
        esi = (uintptr_t)t3;
        l_18.f_0 = ebx;
        *out_edx = edx;
        CTkMenuMng_fn_10126580((struct o_10126580_0 *)(&self->p_14), ebx, out_edx);
        t5 = (*out_edx);
        if (((uint32_t)((int16_t)((struct o_100e87c0_18 *)esi)->f_0)) == 0u)
        {
            eax = (uint32_t)((int16_t)((struct o_100e87c0_18 *)esi)->f_0);
            edx = t5;
            goto L_1011813c;
        }
        eax = (uint32_t)((int16_t)((struct o_100e87c0_18 *)esi)->f_0);
        edx = t5;
        if (((uint32_t)eax) == 1u)
        {
            eax = ((uint32_t)eax) - 1u;
            goto L_10118133;
        }
        eax = ((uint32_t)eax) - 1u;
        if (((uint32_t)eax) != 1u)
        {
            goto L_1011814c;
        }
        eax = ((uint32_t)eax) - 1u;
    L_10118133:;
        *out_eax = (uint32_t)eax;
        *out_ecx = (uintptr_t)((struct o_100e87c0_18 *)esi);
        *out_edx = edx;
        t6 = CTkObject_dtor();
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
    L_10118143:;
        l_18.f_0 = (uintptr_t)((struct o_100e87c0_18 *)esi);
        (XI_AT(-28) operator_delete((uintptr_t)((struct o_100e87c0_18 *)esi), &pnx_callee_eax, out_ecx));
        t12 = (*out_edx);
        edx = t12;
    L_1011814c:;
        if (l_4.f_0 != 0)
        {
            eax = l_4.f_0;
            goto L_10118109;
        }
        eax = l_4.f_0;
    L_10118154:;
        ebx = l_10.f_0;
        esi = l_14.f_0;
    }
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        pnx_callee_edi = reg_edi;
        ((XI_AT(-16) CTkObList_RemoveAll((struct o_101265d0_0 *)(&self->p_14), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    self->f_4 = 0u;
    *out_ebx = (uint32_t)ebx;
    *out_esi = esi;
    return;
L_1011813c:;
    *out_eax = (uint32_t)eax;
    t9 = ((XI_AT(-24) CTkDrawCtrlFrame_dtor((struct o_1000d400_0 *)((struct o_100e87c0_18 *)esi), edx, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    goto L_10118143;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_RemoveResourceData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) CTkMenuCtrlData_RemoveResourceData((struct o_101180f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
