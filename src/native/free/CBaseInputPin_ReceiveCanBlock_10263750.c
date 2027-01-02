/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263750 */
#define XI_TYPED
#include "CBaseInputPin_ReceiveCanBlock_10263750.h"

uintptr_t CBaseInputPin_ReceiveCanBlock(uint32_t pnx_entry, struct o_10263750_v116 **arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, struct o_101e4610_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005720_v4 ***)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005720_v4 **l_c;
    uint32_t l_8;
    struct o_10005a40_v6146 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_4;
    struct o_100108b0_v501 *t1;
    uintptr_t t10;
    struct o_100013c0_v172 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10263750_v116 *t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_10005720_v4 **t19;
    uintptr_t t2;
    struct o_10005720_v4 *t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_10005720_v4 **t23;
    uintptr_t t24;
    uint32_t t3;
    struct o_100108b0_v501 *t4;
    struct o_10263750_v84 *t5;
    uintptr_t t6;
    struct o_10005a40_v6049 *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_1026376f;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1026378a;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10263791;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102637a0;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102637c4;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102637df;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102637e8;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_102637ef;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_102637f9;
        default:
            break;
    }
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    *out_eax = (uintptr_t)arg1[-28]->f_0;
    *out_edx = in_edx;
    t1 = arg1[-28]->f_0;
    t2 = XI_CALL_AT(-28, (uintptr_t)t1->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)arg1[-28], (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    l_4.f_0 = t2;
    if (((int32_t)t2) <= 0)
    {
        edx = t3;
        ebp = 0u;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_102637e8;
    }
    eax = t2;
    ebp = 0u;
    edi = 0u;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_4 = t2;
L_1026376f:;
E_1026376f:;
    l_20.f_0 = edi;
    *out_eax = eax;
    *out_edx = (uintptr_t)arg1[-28]->f_0;
    t4 = arg1[-28]->f_0;
    t5 = (struct o_10263750_v84 *)XI_CALL_AT(-28, (uintptr_t)t4->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)arg1[-28], (uintptr_t)0u, 1u, (uintptr_t)edi);
    t6 = (*out_edx);
    l_20.f_0 = (uintptr_t)(&l_8);
    l_24.f_0 = (uintptr_t)(&t5->f_c);
    *out_eax = (uintptr_t)t5->f_c;
    *out_edx = t6;
    t7 = t5->f_c;
    t8 = XI_CALL_AT(-28, (uintptr_t)t7->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, 2u, (uintptr_t)(&t5->f_c), (uintptr_t)(&l_8));
    t9 = (uint32_t)(*out_ecx);
    t10 = (*out_edx);
    if (((int32_t)t8) < 0)
    {
        eax = t8;
        edx = t10;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_102637ef;
    }
    ecx = t9;
    edx = t10;
    esi = (uintptr_t)(&t5->f_c);
E_1026378a:;
    if (l_8 != 1u)
    {
        goto L_102637df;
    }
E_10263791:;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    l_24.f_0 = (uintptr_t)((struct o_101e4610_0 *)esi);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = (uintptr_t)((struct o_101e4610_0 *)esi)->f_0;
    t11 = ((struct o_101e4610_0 *)esi)->f_0;
    t12 = XI_CALL_AT(-28, (uintptr_t)(*(uint32_t *)((unsigned char *)t11 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101e4610_0 *)esi), (uintptr_t)(&arg_at_4));
    t13 = (*out_edx);
    if (((int32_t)t12) < 0)
    {
        edx = t13;
        goto L_102637df;
    }
E_102637a0:;
    l_20.f_0 = (uintptr_t)(&l_c);
    l_24.f_0 = (uintptr_t)(&g_1033e898);
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(&l_c);
    t14 = XI_CALL_AT(-28, (uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)(&g_1033e898), (uintptr_t)(&l_c));
    t15 = (*out_edx);
    l_20.f_0 = (uintptr_t)arg1;
    *out_edx = t15;
    t16 = *arg1;
    XI_CALL_AT(-28, (uintptr_t)t16->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    if (((int32_t)t14) < 0)
    {
        edx = t18;
        goto L_102637f9;
    }
    ecx = t17;
    ebp = ebp + 1u;
E_102637c4:;
    t19 = l_c;
    l_20.f_0 = (uintptr_t)t19;
    *out_eax = (uintptr_t)t19;
    *out_edx = (uintptr_t)(*t19);
    t20 = *t19;
    t21 = XI_CALL_AT(-28, (uintptr_t)t20->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t19);
    t22 = (*out_edx);
    t23 = l_c;
    l_20.f_0 = (uintptr_t)t23;
    *out_edx = t22;
    XI_CALL_AT(-28, (uintptr_t)(*t23)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t23), (uintptr_t)0u, 1u, (uintptr_t)t23);
    t24 = (*out_edx);
    if (t21 != 1u)
    {
        edx = t24;
        goto L_102637f9;
    }
    edx = t24;
L_102637df:;
E_102637df:;
    if (((int32_t)(((uint32_t)edi) + 1u)) < ((int32_t)l_4.f_0))
    {
        eax = l_4.f_0;
        edi = ((uint32_t)edi) + 1u;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        loc_4 = l_4.f_0;
        goto L_1026376f;
    }
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    loc_1c = l_1c.f_0;
L_102637e8:;
E_102637e8:;
    eax = ebp != 0u;
L_102637ef:;
E_102637ef:;
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    *out_edx = edx;
    return eax;
L_102637f9:;
E_102637f9:;
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = edx;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_ReceiveCanBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) CBaseInputPin_ReceiveCanBlock(((a0) == 0x1026376fu ? 1u : (a0) == 0x1026378au ? 2u : (a0) == 0x10263791u ? 3u : (a0) == 0x102637a0u ? 4u : (a0) == 0x102637c4u ? 5u : (a0) == 0x102637dfu ? 6u : (a0) == 0x102637e8u ? 7u : (a0) == 0x102637efu ? 8u : (a0) == 0x102637f9u ? 9u : 0u), (struct o_10263750_v116 **)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (struct o_101e4610_0 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
