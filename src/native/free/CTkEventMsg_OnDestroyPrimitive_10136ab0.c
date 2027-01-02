/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136ab0 */
#define XI_TYPED
#include "CTkEventMsg_OnDestroyPrimitive_10136ab0.h"
#include "CTkEventMsg_CTkEventMsg_OnDestroyPrimitive_a_10136500.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

uint32_t CTkEventMsg_OnDestroyPrimitive(struct o_10136ab0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    struct o_10136ab0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    CTkEventMsg_CTkEventMsg_OnDestroyPrimitive_a((struct o_10136500_0 *)self);
    t1 = (uint32_t)(*out_ecx);
    self->f_64->f_18->f_18 = (uint16_t)((uint16_t)(self->f_64->f_18->f_18 - self->f_54));
    t2 = self->f_50;
    l_10.f_0 = (uint32_t)t2;
    *out_eax = (uintptr_t)self->f_64;
    *out_edx = t2;
    t3 = self->f_64;
    t4 = (XI_AT(-20) CTkMsgWinData_RemoveEventFlg((struct o_10129290_0 *)t3->f_18, t2, (*out_eax), reg_edi, (*out_edx), reg_esi, &pnx_callee_edi, out_edx));
    t5 = (*out_edx);
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->p_14), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_edx);
    l_4.f_0 = t6;
    if (t6 == 0)
    {
        eax = t6;
        edx = t7;
        ebx = in_ebx;
        ebp = in_ebp;
        loc_4 = (uint32_t)t6;
    }
    else
    {
        eax = t6;
        edx = t7;
        loc_4 = (uint32_t)t6;
        l_10.f_0 = in_ebx;
        l_14.f_0 = in_ebp;
    L_10136aeb:;
        l_18.f_0 = (uintptr_t)(&l_4);
        *out_eax = eax;
        t8 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
        t9 = (*out_edx);
        l_18.f_0 = eax;
        *out_edx = t9;
        t10 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)(&self->p_14), eax, out_edx);
        t11 = (*out_edx);
        if (t8 == 0u)
        {
            edx = t11;
        }
        else
        {
            eax = t10;
            edx = t11;
            ebp = t8;
            *out_eax = (uint32_t)eax;
            *out_ecx = ebp;
            *out_edx = edx;
            t12 = CTkObject_dtor();
            t13 = (*out_ecx);
            t14 = (*out_edx);
            l_18.f_0 = ebp;
            *out_edx = t14;
            (XI_AT(-28) operator_delete(ebp, &pnx_callee_eax, out_ecx));
            t15 = (*out_edx);
            edx = t15;
        }
        if (l_4.f_0 != 0)
        {
            eax = l_4.f_0;
            goto L_10136aeb;
        }
        eax = l_4.f_0;
        ebx = l_10.f_0;
        ebp = l_14.f_0;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        pnx_callee_edi = reg_edi;
        t16 = ((XI_AT(-16) CTkObList_RemoveAll((struct o_101265d0_0 *)(&self->p_14), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    self->f_54 = (uint16_t)0u;
    t17 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    ((struct o_100016c0_v725 *)t17)->f_87 = (uint8_t)0u;
    *out_ebx = ebx;
    *out_ebp = (uint32_t)ebp;
    *out_edx = t17;
    return t16;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_OnDestroyPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) CTkEventMsg_OnDestroyPrimitive((struct o_10136ab0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
