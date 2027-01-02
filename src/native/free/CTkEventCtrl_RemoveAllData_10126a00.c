/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126a00 */
#define XI_TYPED
#include "CTkEventCtrl_RemoveAllData_10126a00.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkEventCtrl_RemoveAllData(struct o_10126a00_0 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    struct o_10126a00_v67 *t16;
    struct o_10126a00_v5 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_esi;
    if (self->f_1c == 0)
    {
        eax = self->f_1c;
        edx = in_edx;
    }
    else
    {
        eax = self->f_1c;
        t1 = ((struct o_10126a00_v3 *)eax)->f_10;
        l_10.f_0 = (uint32_t)t1;
        *out_edx = (uintptr_t)self->f_30->f_64;
        t2 = self->f_30->f_64;
        t3 = (XI_AT(-20) CTkMsgWinData_RemoveEventFlg(t2->f_18, t1, t1, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_edi, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_edx);
    l_4.f_0 = t5;
    if (t5 == 0)
    {
        eax = t5;
        edx = t6;
        ebp = in_ebp;
        edi = in_edi;
        loc_4 = t5;
    }
    else
    {
        eax = t5;
        edx = t6;
        loc_4 = t5;
        l_10.f_0 = in_ebp;
        l_14.f_0 = in_edi;
        loc_10 = in_ebp;
        loc_14 = in_edi;
    L_10126a31:;
        l_18.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        t7 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
        t8 = (*out_edx);
        l_18.f_0 = eax;
        *out_edx = t8;
        t9 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)self, eax, out_edx);
        t10 = (*out_edx);
        if (t7 == 0u)
        {
            edx = t10;
        }
        else
        {
            eax = t9;
            edx = t10;
            edi = t7;
            *out_eax = (uint32_t)eax;
            *out_ecx = edi;
            *out_edx = edx;
            t11 = CTkObject_dtor();
            t12 = (*out_ecx);
            t13 = (*out_edx);
            l_18.f_0 = edi;
            (XI_AT(-28) operator_delete(edi, &pnx_callee_eax, out_ecx));
            t14 = (*out_edx);
            edx = t14;
        }
        if (l_4.f_0 != 0)
        {
            eax = l_4.f_0;
            loc_4 = l_4.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            goto L_10126a31;
        }
        eax = l_4.f_0;
        ebp = l_10.f_0;
        edi = l_14.f_0;
        loc_4 = l_4.f_0;
    }
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        pnx_callee_edi = (*out_edi);
        *out_edx = edx;
        t15 = ((XI_AT(-16) CTkObList_RemoveAll((struct o_101265d0_0 *)self, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t16 = self->f_30;
    self->f_1c = 0u;
    self->f_20 = 0u;
    self->f_28 = 0u;
    self->f_2c = 0u;
    self->f_34 = (uint8_t)1u;
    XI_CALL_AT(-12, (uintptr_t)t16->f_0->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 0u);
    g_10488208 = (uint8_t)0u;
    *out_ebx = l_8.f_0;
    *out_esi = l_c.f_0;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventCtrl_RemoveAllData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) CTkEventCtrl_RemoveAllData((struct o_10126a00_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
