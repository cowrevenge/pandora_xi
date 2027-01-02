/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10264660 */
#define XI_TYPED
#include "CDynamicOutputPin_StartUsingOutputPin_10264660.h"
#include "AmGetLastErrorToHResult_10266ad0.h"

uintptr_t CDynamicOutputPin_StartUsingOutputPin(uint32_t pnx_entry, struct o_10264660_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t machine_ebp, uintptr_t machine_ebx, struct o_10264660_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1006bba0_0 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_1006bba0_0 l_14;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_10264691;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_102646aa;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_102646ad;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_102646d2;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_102646db;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_102646df;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_102646e8;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            goto E_102646ec;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102646fc;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10264711;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10264716;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1026471b;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10264722;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1026473a;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1026473f;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10264748;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1026475d;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_10264764;
        default:
            break;
    }
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327c98;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_2c.f_0 = (uintptr_t)(&self->p_a4);
    l_18.f_0 = (uintptr_t)(&self->p_a4);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    XI_CALL_AT(-40, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_a4));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    ecx = t2;
    edx = t3;
E_10264691:;
    l_4.f_0 = 0u;
    if (self->f_c4 != 2u)
    {
        eax = self->f_c4;
        ebx = (uintptr_t)(&self->p_a4);
        ebp = g_10329188;
        loc_1c = in_ebx;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_102646ec;
    }
    eax = self->f_c4;
    ebp = g_10329188;
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_18 = (uintptr_t)(&self->p_a4);
L_102646aa:;
E_102646aa:;
    l_2c.f_0 = (uintptr_t)(&self->p_a4);
    XI_CALL_AT(-40, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_a4));
E_102646ad:;
    l_2c.f_0 = 0xffffffffu;
    l_30.f_0 = 0u;
    l_34.f_0 = (uintptr_t)(&l_14);
    l_38.f_0 = 2u;
    t4 = self->f_bc;
    l_14.f_0 = t4;
    t5 = self->f_d0;
    ((struct o_100013c0_t3 *)&l_14.p_4)->f_0 = t5;
    *out_eax = t4;
    *out_ecx = t5;
    *out_edx = (uintptr_t)(&l_14);
    t6 = XI_CALL_AT(-40, (uintptr_t)g_103291c0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)2u, (uintptr_t)(&l_14), (uintptr_t)0u, (uintptr_t)0xffffffffu);
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_102646d2:;
    l_2c.f_0 = (uintptr_t)(&self->p_a4);
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t9 = XI_CALL_AT(-40, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_a4));
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
    ebx = eax;
    eax = t9;
E_102646db:;
    if (ebx != 0)
    {
        goto L_10264711;
    }
E_102646df:;
    if (self->f_c4 == 2u)
    {
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_18 = l_18.f_0;
        goto L_102646aa;
    }
E_102646e8:;
    ebx = l_18.f_0;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
L_102646ec:;
E_102646ec:;
    l_2c.f_0 = ebx;
    t35 = self->f_cc + 1u;
    self->f_cc = t35;
    *out_edx = edx;
    XI_CALL_AT(-40, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t35, (uintptr_t)0u, 1u, (uintptr_t)ebx);
    t36 = (*out_edx);
    edx = t36;
E_102646fc:;
    t37 = l_c.f_0;
    t38 = l_1c.f_0;
    t39 = l_20.f_0;
    t40 = l_24.f_0;
    t41 = l_28.f_0;
    in_fs_base->f_0 = t37;
    *out_ebx = t38;
    *out_esi = t40;
    *out_edi = t41;
    *out_ebp = t39;
    *out_edx = edx;
    return 0u;
L_10264711:;
E_10264711:;
    if (ebx == 1u)
    {
        goto L_1026475d;
    }
E_10264716:;
    if (ebx == 0xffffffffu)
    {
        goto L_1026473a;
    }
E_1026471b:;
    t12 = l_18.f_0;
    l_2c.f_0 = t12;
    *out_edx = edx;
    XI_CALL_AT(-40, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)t12);
    t13 = (*out_edx);
    edx = t13;
E_10264722:;
    t14 = l_c.f_0;
    t15 = l_1c.f_0;
    t16 = l_20.f_0;
    t17 = l_24.f_0;
    t18 = l_28.f_0;
    in_fs_base->f_0 = t14;
    *out_ebx = t15;
    *out_esi = t17;
    *out_edi = t18;
    *out_ebp = t16;
    *out_edx = edx;
    return 0x8000ffffu;
L_1026473a:;
E_1026473a:;
    *out_eax = eax;
    t19 = AmGetLastErrorToHResult();
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1026473f:;
    t21 = l_18.f_0;
    l_2c.f_0 = t21;
    *out_edx = edx;
    XI_CALL_AT(-40, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)t21, (uintptr_t)0u, 1u, (uintptr_t)t21);
    t22 = (*out_edx);
    edx = t22;
    esi = eax;
E_10264748:;
    t23 = l_c.f_0;
    t24 = l_1c.f_0;
    t25 = l_20.f_0;
    t26 = l_24.f_0;
    t27 = l_28.f_0;
    in_fs_base->f_0 = t23;
    *out_ebx = t24;
    *out_esi = t26;
    *out_edi = t27;
    *out_ebp = t25;
    *out_edx = edx;
    return esi;
L_1026475d:;
E_1026475d:;
    t28 = l_18.f_0;
    l_2c.f_0 = t28;
    *out_edx = t28;
    XI_CALL_AT(-40, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)t28);
    t29 = (*out_edx);
    edx = t29;
E_10264764:;
    t30 = l_c.f_0;
    t31 = l_1c.f_0;
    t32 = l_20.f_0;
    t33 = l_24.f_0;
    t34 = l_28.f_0;
    in_fs_base->f_0 = t30;
    *out_ebx = t31;
    *out_esi = t33;
    *out_edi = t34;
    *out_ebp = t32;
    *out_edx = edx;
    return 0x80040223u;
}

#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_StartUsingOutputPin(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) CDynamicOutputPin_StartUsingOutputPin(((a0) == 0x10264691u ? 1u : (a0) == 0x102646aau ? 2u : (a0) == 0x102646adu ? 3u : (a0) == 0x102646d2u ? 4u : (a0) == 0x102646dbu ? 5u : (a0) == 0x102646dfu ? 6u : (a0) == 0x102646e8u ? 7u : (a0) == 0x102646ecu ? 8u : (a0) == 0x102646fcu ? 9u : (a0) == 0x10264711u ? 10u : (a0) == 0x10264716u ? 11u : (a0) == 0x1026471bu ? 12u : (a0) == 0x10264722u ? 13u : (a0) == 0x1026473au ? 14u : (a0) == 0x1026473fu ? 15u : (a0) == 0x10264748u ? 16u : (a0) == 0x1026475du ? 17u : (a0) == 0x10264764u ? 18u : 0u), (struct o_10264660_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (struct o_10264660_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
