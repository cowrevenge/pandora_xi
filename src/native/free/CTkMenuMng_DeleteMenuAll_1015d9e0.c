/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d9e0 */
#define XI_TYPED
#include "CTkMenuMng_DeleteMenuAll_1015d9e0.h"
#include "CTkMenuCtrlData_dtor_10117460.h"
#include "CTkMenuData_dtor_1011af20.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkMenuMng_DeleteMenuAll(uint32_t pnx_entry, struct o_1015d9e0_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1015d9e0_1 *machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1015d9f6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1015da12;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1015da22;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1015da2a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1015da43;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1015da5f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1015da6f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1015da77;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1015da79;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1015da92;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1015daae;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1015dabe;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1015dac6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_1015dac8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1015dad9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1015dae5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1015daef;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1015dafb;
        default:
            break;
    }
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_4.f_0 = t1;
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        loc_8 = in_ebx;
        loc_c = in_ebp;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1015da2a;
    }
    eax = t1;
    edx = t2;
    loc_4 = t1;
    loc_8 = in_ebx;
    loc_c = in_ebp;
    loc_10 = in_esi;
    loc_14 = in_edi;
L_1015d9f6:;
E_1015d9f6:;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    t3 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
    t4 = (*out_edx);
    l_18.f_0 = eax;
    *out_edx = t4;
    t5 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)self, eax, out_edx);
    t6 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t6;
    }
    else
    {
        eax = t5;
        edx = t6;
        esi = t3;
    E_1015da12:;
        *out_eax = eax;
        *out_edx = edx;
        t7 = ((XI_AT(-24) CTkMenuCtrlData_dtor((struct o_10117460_0 *)((struct o_1015d9e0_v134 *)esi), (uint32_t)(*out_ebp), (uint32_t)(*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        l_18.f_0 = (uintptr_t)((struct o_1015d9e0_v134 *)esi);
        (XI_AT(-28) operator_delete((uintptr_t)((struct o_1015d9e0_v134 *)esi), &pnx_callee_eax, out_ecx));
        t10 = (*out_edx);
        edx = t10;
    }
E_1015da22:;
    if (l_4.f_0 != 0)
    {
        eax = l_4.f_0;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        goto L_1015d9f6;
    }
    eax = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
L_1015da2a:;
E_1015da2a:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        pnx_callee_edi = (*out_edi);
        *out_edx = edx;
        t11 = ((XI_AT(-24) CTkObList_RemoveAll((struct o_101265d0_0 *)self, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->a_4[6]), &pnx_callee_eax), pnx_callee_eax);
    }
    t14 = (*out_edx);
    l_4.f_0 = t13;
    if (t13 == 0)
    {
        eax = t13;
        edx = t14;
        goto L_1015da79;
    }
    eax = t13;
    edx = t14;
    loc_4 = t13;
L_1015da43:;
E_1015da43:;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    t15 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), edx, out_edx);
    t16 = (*out_edx);
    l_18.f_0 = eax;
    *out_edx = t16;
    t17 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)(&self->a_4[6]), eax, out_edx);
    t18 = (*out_edx);
    if (t15 == 0u)
    {
        edx = t18;
    }
    else
    {
        eax = t17;
        edx = t18;
        edi = t15;
    E_1015da5f:;
        *out_eax = eax;
        t19 = ((XI_AT(-24) CTkMenuData_dtor((struct o_1011af20_0 *)((struct o_1015d9e0_v192 *)edi), (*out_eax), edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t20 = (uint32_t)(*out_ecx);
        t21 = (*out_edx);
        l_18.f_0 = (uintptr_t)((struct o_1015d9e0_v192 *)edi);
        (XI_AT(-28) operator_delete((uintptr_t)((struct o_1015d9e0_v192 *)edi), &pnx_callee_eax, out_ecx));
        t22 = (*out_edx);
        edx = t22;
    }
E_1015da6f:;
    if (l_4.f_0 != 0)
    {
        eax = l_4.f_0;
        loc_4 = l_4.f_0;
        goto L_1015da43;
    }
    eax = l_4.f_0;
E_1015da77:;
L_1015da79:;
E_1015da79:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        pnx_callee_edi = (*out_edi);
        *out_edx = edx;
        t23 = ((XI_AT(-24) CTkObList_RemoveAll((struct o_101265d0_0 *)(&self->a_4[6]), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t24 = (*out_edx);
    *out_edx = t24;
    {
        pnx_callee_eax = (*out_eax);
        t25 = (CTkObList_GetHeadPosition((struct o_100013c0_t3 *)(&self->a_4[13]), &pnx_callee_eax), pnx_callee_eax);
    }
    t26 = (*out_edx);
    l_4.f_0 = t25;
    if (t25 == 0)
    {
        eax = t25;
        edx = t26;
        loc_4 = t25;
        goto L_1015dac8;
    }
    eax = t25;
    loc_4 = t25;
L_1015da92:;
E_1015da92:;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    t27 = (uint32_t)CTkObList_GetNext((struct o_100016c0_v553 **)(&l_4), (uintptr_t)(&l_4), out_edx);
    t28 = (*out_edx);
    l_18.f_0 = eax;
    *out_edx = t28;
    t29 = (uint32_t)CTkMenuMng_fn_10126580((struct o_10126580_0 *)(&self->a_4[13]), eax, out_edx);
    t30 = (*out_edx);
    if (t27 == 0u)
    {
        edx = t30;
    }
    else
    {
        eax = t29;
        edx = t30;
        edi = t27;
    E_1015daae:;
        *out_eax = eax;
        *out_ecx = edi;
        *out_edx = edx;
        t31 = CTkObject_dtor();
        t32 = (*out_ecx);
        t33 = (*out_edx);
        l_18.f_0 = edi;
        (XI_AT(-28) operator_delete(edi, &pnx_callee_eax, out_ecx));
        t34 = (*out_edx);
        edx = t34;
    }
E_1015dabe:;
    if (l_4.f_0 != 0)
    {
        eax = l_4.f_0;
        loc_4 = l_4.f_0;
        goto L_1015da92;
    }
    eax = l_4.f_0;
E_1015dac6:;
    loc_4 = l_4.f_0;
L_1015dac8:;
E_1015dac8:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = (uint32_t)(*out_ebx);
        pnx_callee_edi = (*out_edi);
        *out_edx = edx;
        t35 = ((XI_AT(-24) CTkObList_RemoveAll((struct o_101265d0_0 *)(&self->a_4[13]), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t36 = (*out_edx);
    if (g_1057845c == 0)
    {
        eax = t35;
    }
    else
    {
        ecx = g_1057845c;
        edx = t36;
    E_1015dad9:;
        l_18.f_0 = 1u;
        *out_eax = *((uintptr_t *)ecx);
        t37 = *((uintptr_t *)ecx);
        t38 = XI_CALL_AT(-20, (uintptr_t)((struct o_100013c0_t3 *)t37)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_1057845c = 0u;
        eax = t38;
    }
E_1015dae5:;
    if (g_10578460 != 0)
    {
        ecx = (uintptr_t)g_10578460;
    E_1015daef:;
        l_18.f_0 = 1u;
        XI_CALL_AT(-20, (uintptr_t)((struct o_100013c0_v109 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_10578460 = 0;
    }
E_1015dafb:;
    t39 = l_14.f_0;
    self->f_54 = 0u;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = t39;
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
#define CTkMenuMng_DeleteMenuAll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) CTkMenuMng_DeleteMenuAll(((a0) == 0x1015d9f6u ? 1u : (a0) == 0x1015da12u ? 2u : (a0) == 0x1015da22u ? 3u : (a0) == 0x1015da2au ? 4u : (a0) == 0x1015da43u ? 5u : (a0) == 0x1015da5fu ? 6u : (a0) == 0x1015da6fu ? 7u : (a0) == 0x1015da77u ? 8u : (a0) == 0x1015da79u ? 9u : (a0) == 0x1015da92u ? 10u : (a0) == 0x1015daaeu ? 11u : (a0) == 0x1015dabeu ? 12u : (a0) == 0x1015dac6u ? 13u : (a0) == 0x1015dac8u ? 14u : (a0) == 0x1015dad9u ? 15u : (a0) == 0x1015dae5u ? 16u : (a0) == 0x1015daefu ? 17u : (a0) == 0x1015dafbu ? 18u : 0u), (struct o_1015d9e0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1015d9e0_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
