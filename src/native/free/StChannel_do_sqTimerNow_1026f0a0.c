/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f0a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "StChannel_do_sqTimerNow_1026f0a0.h"
#include "Mdl_do_GetItemKind2_a_1026f180.h"
#include "SqConnector_CreateFromFields_1028d890.h"
#include "SqDebug_SetByte14_10285800.h"
#include "chnBlendBuild_forward_helper_1028d9a0.h"
#include "sqTimerNow_102750b0.h"

uint32_t StChannel_do_sqTimerNow(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, void *arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10073750_v380 *machine_ebp, struct o_1026f0a0_11 *machine_ebx, uintptr_t machine_edi, struct o_1026f0a0_13 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    void *t12;
    uintptr_t t13;
    uintptr_t t14;
    void *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    struct o_10073750_v380 *t3;
    void *t4;
    uint32_t t5;
    uintptr_t t6;
    struct x_CEnv *t7;
    uintptr_t t8;
    void *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f0a9;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f0c4;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f0cc;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f0d4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f0dc;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f0fe;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f107;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f10f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f11a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f122;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f134;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f148;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f14d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f155;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            in_ebx = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1026f169;
        default:
            break;
    }
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-20) sqTimerNow(0u, self, in_edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t1;
E_1026f0a9:;
    if (((*(uint8_t *)((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)arg2)) * XI_BY(192, 212))) & 0x10u) != 0u)
    {
        esi = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)arg2)) * XI_BY(192, 212)));
        loc_4 = eax;
        goto L_1026f0cc;
    }
    loc_4 = eax;
E_1026f0c4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1026f0cc:;
E_1026f0cc:;
    if (((int32_t)arg1) >= 0)
    {
        edi = arg1;
    }
    else
    {
    E_1026f0d4:;
        edi = (uint32_t)g_1099aecc - 1u;
    }
E_1026f0dc:;
    t2 = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)edi)) * XI_BY(172, 212)));
    *out_eax = t2;
    *out_ecx = (uintptr_t)arg3;
    *out_edx = (uint32_t)edi * 0x2bu;
    {
        l_10.f_0 = in_edi;
        t3 = (XI_AT(-28) Mdl_do_GetItemKind2_a((struct o_1026f180_0 *)t2, (uintptr_t)arg3, (uint32_t)(*out_edx), &pnx_callee_eax, out_edx));
    }
    t4 = ((void *)(*out_ecx));
    t5 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t3;
    ecx = (uintptr_t)t4;
    edx = t5;
E_1026f0fe:;
    if (((struct o_10073750_v380 *)eax) != 0)
    {
        ebp = (uintptr_t)((struct o_10073750_v380 *)eax);
        goto L_1026f10f;
    }
E_1026f107:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_1026f10f:;
E_1026f10f:;
    if (((struct o_1026f0a0_v140 *)esi)->f_bc == 0)
    {
    E_1026f122:;
        t7 = ((struct o_1026f0a0_v141 *)esi)->f_b8;
        *out_eax = (uintptr_t)t7;
        {
            l_1c.f_0 = (uintptr_t)c_1027dfe0;
            l_18.f_0 = (uintptr_t)((struct o_1026f0a0_v141 *)esi);
            t8 = (XI_AT(-36) chnBlendBuild_forward_helper(((void *)(*out_ecx)), (*out_edx), (uintptr_t)t7));
        }
        eax = t8;
        loc_18 = (uintptr_t)((struct o_1026f0a0_v141 *)esi);
    E_1026f134:;
        t9 = ((struct o_1026f0a0_v149 *)esi)->f_b8;
        t10 = ((struct o_10264f20_v114 *)ebp)->f_1c;
        *out_eax = eax;
        *out_ecx = (uintptr_t)t9;
        *out_edx = t10;
        t11 = (XI_AT(-44) SqConnector_CreateFromFields(t10, (uintptr_t)t9, eax, (uintptr_t)c_1027dfe0, loc_18, (*out_eax), out_ecx, out_edx));
        t12 = ((void *)(*out_ecx));
        t13 = (*out_edx);
        eax = t11;
        ecx = (uintptr_t)t12;
        edx = t13;
    E_1026f148:;
        ebx = eax;
    }
    else
    {
        ebx = (uintptr_t)((struct o_1026f0a0_v140 *)esi)->f_bc;
    E_1026f11a:;
        t6 = ((struct o_101bae30_0 *)ebp)->f_1c;
        ((struct o_1026f0a0_v169 *)ebx)->f_20 = t6;
        edx = t6;
    }
E_1026f14d:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t14 = SqDebug_SetByte14((struct o_100016c0_v553 *)ebx, 0u, out_ecx, eax);
    t15 = ((void *)(*out_ecx));
    t16 = (*out_edx);
    eax = t14;
    ecx = (uintptr_t)t15;
    edx = t16;
E_1026f155:;
    ((struct o_1026f0a0_v182 *)esi)->f_94 = edi;
    ((struct o_1026f0a0_v182 *)esi)->f_bc = ebx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-24) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t17;
E_1026f169:;
    ((struct o_100db120_0 *)esi)->f_88 = (uint32_t)((uint32_t)eax - (uint32_t)loc_4);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannel_do_sqTimerNow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) StChannel_do_sqTimerNow(((a0) == 0x1026f0a9u ? 1u : (a0) == 0x1026f0c4u ? 2u : (a0) == 0x1026f0ccu ? 3u : (a0) == 0x1026f0d4u ? 4u : (a0) == 0x1026f0dcu ? 5u : (a0) == 0x1026f0feu ? 6u : (a0) == 0x1026f107u ? 7u : (a0) == 0x1026f10fu ? 8u : (a0) == 0x1026f11au ? 9u : (a0) == 0x1026f122u ? 10u : (a0) == 0x1026f134u ? 11u : (a0) == 0x1026f148u ? 12u : (a0) == 0x1026f14du ? 13u : (a0) == 0x1026f155u ? 14u : (a0) == 0x1026f169u ? 15u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10073750_v380 *)(uintptr_t)(a10), (struct o_1026f0a0_11 *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_1026f0a0_13 *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
