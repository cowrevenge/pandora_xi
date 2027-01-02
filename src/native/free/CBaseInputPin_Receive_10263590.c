/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263590 */
#define XI_TYPED
#include "CBaseInputPin_Receive_10263590.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"

uintptr_t CBaseInputPin_Receive(struct o_10263590_0 *arg1, struct o_1025f020_v211 **arg2, uint32_t in_ebp, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)(uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10263590_v56 *t12;
    struct o_1025f020_v211 *t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_10263590_v56 *t16;
    uintptr_t t17;
    struct o_10263590_v56 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10263590_v56 *t22;
    struct o_1025f020_v211 *t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_1025f020_v211 *t26;
    struct o_10263590_v56 *t27;
    uintptr_t t28;
    struct o_10263590_v56 *t29;
    struct o_1025f020_v211 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1025f020_v211 *t8;
    uintptr_t t9;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    if (arg2 != 0)
    {
        goto L_102635a6;
    }
    return 0x80004003u;
L_102635a6:;
    *out_eax = arg1[-38].f_0_4;
    t1 = arg1[-38].f_0_4;
    t2 = XI_CALL_AT(-12, (uintptr_t)((struct o_10263590_v6 *)t1)->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)((arg1 + (-38))), (uintptr_t)0u, 0u);
    if (t2 != 0)
    {
        eax = t2;
        goto L_102636ed;
    }
    eax = t2;
    l_10.f_0 = (uintptr_t)(&arg_at_8);
    l_14.f_0 = (uintptr_t)(&g_1033e8d8);
    l_18.f_0 = (uintptr_t)arg2;
    *out_eax = eax;
    t3 = *arg2;
    t4 = XI_CALL_AT(-12, (uintptr_t)t3->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)(&g_1033e8d8), (uintptr_t)(&arg_at_8));
    t5 = (*out_ecx);
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        ecx = t5;
        goto L_10263602;
    }
    l_10.f_0 = (uintptr_t)((arg1 + (4)));
    l_14.f_0 = 0x30u;
    l_18.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)arg2;
    *out_edx = (uintptr_t)((arg1 + (4)));
    t6 = XI_CALL_AT(-12, (uintptr_t)(*arg2)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg2), (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)0x30u, (uintptr_t)((arg1 + (4))));
    t7 = (*out_edx);
    l_10.f_0 = (uintptr_t)arg2;
    XI_CALL_AT(-12, (uintptr_t)(*arg2)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg2), (uintptr_t)0u, 1u, (uintptr_t)arg2);
    if (((int32_t)t6) >= 0)
    {
        goto L_1026369f;
    }
    edi = t6;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    return edi;
L_10263602:;
    arg1[4].f_0_4 = 0x30u;
    arg1[5].f_0_4 = 0u;
    arg1[12].f_0_4 = 0u;
    arg1[6].f_0_4 = 0u;
    l_10.f_0 = (uintptr_t)arg2;
    *out_eax = eax;
    *out_edx = (uintptr_t)(*arg2);
    t8 = *arg2;
    t9 = XI_CALL_AT(-12, (uintptr_t)t8->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 != 0)
    {
        ecx = t10;
        edx = t11;
    }
    else
    {
        ecx = t10;
        edx = t11;
        t12 = (struct o_10263590_v56 *)XI_NARROW(((uint32_t)arg1[6].f_0_4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1[6].f_0_4 | 4u)));
        arg1[6].f_0_4 = (uintptr_t)t12;
    }
    l_10.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)(*arg2);
    *out_edx = edx;
    t13 = *arg2;
    t14 = XI_CALL_AT(-12, (uintptr_t)t13->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    t15 = (*out_edx);
    if (t14 != 0)
    {
        eax = t14;
        edx = t15;
    }
    else
    {
        edx = t15;
        t16 = (struct o_10263590_v56 *)XI_NARROW(((uint32_t)arg1[6].f_0_4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1[6].f_0_4 | 2u)));
        arg1[6].f_0_4 = (uintptr_t)t16;
        eax = (uintptr_t)t16;
    }
    l_10.f_0 = (uintptr_t)arg2;
    *out_eax = eax;
    t17 = XI_CALL_AT(-12, (uintptr_t)(*arg2)->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg2), (uintptr_t)0u, 1u, (uintptr_t)arg2);
    if (t17 == 0)
    {
        t18 = (struct o_10263590_v56 *)XI_NARROW(((uint32_t)arg1[6].f_0_4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1[6].f_0_4 | 1u)));
        arg1[6].f_0_4 = (uintptr_t)t18;
    }
    l_10.f_0 = (uintptr_t)((arg1 + (10)));
    l_14.f_0 = (uintptr_t)((arg1 + (8)));
    l_18.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)((arg1 + (10)));
    t19 = XI_CALL_AT(-12, (uintptr_t)(*arg2)->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((arg1 + (8))), (uintptr_t)0u, 3u, (uintptr_t)arg2, (uintptr_t)((arg1 + (8))), (uintptr_t)((arg1 + (10))));
    t20 = (*out_ecx);
    if (((int32_t)t19) < 0)
    {
        ecx = t20;
    }
    else
    {
        ecx = t20;
        arg1[6].f_0_4 = (uint32_t)((uint32_t)arg1[6].f_0_4 | 0x110u);
    }
    l_10.f_0 = (uintptr_t)((arg1 + (13)));
    l_14.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)((arg1 + (13)));
    t21 = XI_CALL_AT(-12, (uintptr_t)(*arg2)->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)arg2, (uintptr_t)((arg1 + (13))));
    if (t21 != 0)
    {
        eax = t21;
    }
    else
    {
        t22 = (struct o_10263590_v56 *)XI_NARROW(((uint32_t)arg1[6].f_0_4 & 0xffffff00u) | ((uint8_t)((uint32_t)arg1[6].f_0_4 | 8u)));
        arg1[6].f_0_4 = (uintptr_t)t22;
        eax = (uintptr_t)t22;
    }
    l_10.f_0 = (uintptr_t)((arg1 + (14)));
    l_14.f_0 = (uintptr_t)arg2;
    *out_edx = (uintptr_t)((arg1 + (14)));
    t23 = *arg2;
    XI_CALL_AT(-12, (uintptr_t)t23->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 2u, (uintptr_t)arg2, (uintptr_t)((arg1 + (14))));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    l_10.f_0 = (uintptr_t)arg2;
    *out_eax = (uintptr_t)(*arg2);
    *out_edx = t25;
    t26 = *arg2;
    t27 = (struct o_10263590_v56 *)XI_CALL_AT(-12, (uintptr_t)t26->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 1u, (uintptr_t)arg2);
    t28 = (*out_edx);
    arg1[7].f_0_4 = (uintptr_t)t27;
    l_10.f_0 = (uintptr_t)arg2;
    t29 = (struct o_10263590_v56 *)XI_CALL_AT(-12, (uintptr_t)(*arg2)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg2), (uintptr_t)0u, 1u, (uintptr_t)arg2);
    arg1[15].f_0_4 = (uintptr_t)t29;
L_1026369f:;
    if ((arg1[6].f_0_1 & 8u) != 0u)
    {
        goto L_102636ad;
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    return 0u;
L_102636ad:;
    t30 = arg1[13].f_0_4;
    l_10.f_0 = t30;
    *out_eax = t30;
    *out_edx = arg1[-38].f_0_4;
    t31 = arg1[-38].f_0_4;
    t32 = XI_CALL_AT(-12, (uintptr_t)((struct o_10263590_v6 *)t31)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)((arg1 + (-38))), (uintptr_t)0u, 1u, (uintptr_t)t30);
    t33 = (*out_edx);
    if (t32 != 0)
    {
        edx = t33;
        goto L_102636c3;
    }
    eax = t32;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    return eax;
L_102636c3:;
    l_10.f_0 = (uintptr_t)((arg1 + (-35)));
    t34 = arg1[-35].f_0_4;
    arg1[-29].f_0_1 = (uint8_t)1u;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)((struct o_10263590_v6 *)t34)->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)t34, (uintptr_t)0u, 1u, (uintptr_t)((arg1 + (-35))));
    t35 = (*out_edx);
    l_10.f_0 = 0u;
    l_14.f_0 = 0x8004022au;
    l_18.f_0 = 3u;
    (XI_AT(-28) CBaseFilter_NotifyEvent((struct o_10261a00_0 *)arg1[-28].f_0_4, 3u, 0x8004022au, 0u, &pnx_callee_eax));
    eax = 0x80040200u;
L_102636ed:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    return eax;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_Receive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) CBaseInputPin_Receive((struct o_10263590_0 *)(uintptr_t)(a0), (struct o_1025f020_v211 **)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
