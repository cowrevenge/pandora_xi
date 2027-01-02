/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dff0 */
#define XI_TYPED
#include "menu_do_GetHeadPosition_a_1011dff0.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"
#include "menu_do_GetHeadPosition_1011e2f0.h"
#include "operator_delete_10311bf0.h"

void menu_do_GetHeadPosition_a(struct o_1011dff0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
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
        loc_4 = (uint32_t)t1;
        goto L_1011e03d;
    }
    eax = t1;
    edx = t2;
    loc_4 = (uint32_t)t1;
L_1011e009:;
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
        goto L_1011e009;
    }
    eax = l_4.f_0;
L_1011e03d:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (*out_ebx);
        pnx_callee_edi = (*out_edi);
        t11 = ((XI_AT(-24) CTkObList_RemoveAll((struct o_101265d0_0 *)(&self->p_4), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (self->f_3c == 0u)
    {
        ecx = t12;
        edx = t13;
        goto L_1011e07b;
    }
    eax = t11;
    edx = t13;
    ebx = 0u;
L_1011e04c:;
    if (((struct o_10003710_t3 **)self->f_20)[(int32_t)ebx] == 0)
    {
        ecx = self->f_20;
    }
    else
    {
        edi = (uintptr_t)((struct o_10003710_t3 **)self->f_20)[(int32_t)ebx];
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t14 = ((XI_AT(-24) menu_do_GetHeadPosition((struct o_1011e2f0_0 *)((struct o_10003710_t3 *)edi), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (uint32_t)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        l_18.f_0 = (uintptr_t)((struct o_10003710_t3 *)edi);
        *out_ecx = t15;
        (XI_AT(-28) operator_delete((uintptr_t)((struct o_10003710_t3 *)edi), &pnx_callee_eax, out_ecx));
        t17 = (uint32_t)(*out_ecx);
        t18 = self->f_20;
        ((struct o_10003710_t3 **)t18)[(int32_t)ebx] = 0;
        ecx = t17;
        edx = t18;
    }
    if (((int32_t)(ebx + 1u)) < ((int32_t)self->f_3c))
    {
        eax = self->f_3c;
        ebx = ebx + 1u;
        goto L_1011e04c;
    }
L_1011e07b:;
    if (self->f_20 == 0)
    {
        eax = self->f_20;
    }
    else
    {
        eax = self->f_20;
        l_18.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        t19 = (uint32_t)(XI_AT(-28) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t20 = (*out_edx);
        self->f_20 = 0u;
        eax = t19;
        edx = t20;
    }
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_edi = (*out_edi);
        t21 = ((XI_AT(-24) CTkObList_dtor((struct o_10126370_0 *)(&self->p_4), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t22 = (*out_edx);
    CTkObject_dtor();
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_GetHeadPosition_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) menu_do_GetHeadPosition_a((struct o_1011dff0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
