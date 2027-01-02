/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10325f1b */
#define XI_TYPED
#include "free_mtold12_10325f1b_10325f1b.h"
#include "free_add_12_10325e62_10325e62.h"
#include "free_shl_12_10325ec0_10325ec0.h"

void free_mtold12_10325f1b(uint32_t pnx_entry, void *self, uintptr_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, struct o_10003640_1 *machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uint32_t loc_8;
    struct o_102bb630_15 *t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            self = ((void *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            in_edi = machine_edi;
            goto E_10325f3e;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_10325f42;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10325f50;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10325f56;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10325f60;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10325f66;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10325f81;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10325f8c;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10325f8f;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10325f94;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10325fbc;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10325fc1;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10325fc6;
        case 14:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            edi = machine_edi;
            goto E_10325fcc;
        case 15:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_8 = l_8;
            goto E_10325fd6;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_8 = 0x404eu;
    t1 = ((struct o_102bb630_15 *)arg_0xc);
    t1->f_0 = 0u;
    t1->f_4 = 0u;
    t1->f_8 = 0u;
    if (arg2 == 0)
    {
        eax = arg2;
        ecx = (uintptr_t)self;
        ebx = (uintptr_t)t1;
        edi = (uint32_t)in_edi;
    }
    else
    {
        ebx = (uintptr_t)t1;
    E_10325f3e:;
        l_20.f_0 = in_edi;
        arg_0xc = arg2;
        eax = arg2;
        ecx = (uintptr_t)self;
        edx = 0u;
        loc_20 = in_edi;
    L_10325f42:;
    E_10325f42:;
        esi = (uintptr_t)((struct o_100013c0_t3 *)ebx);
        edi = (uintptr_t)(&l_14);
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        l_24.f_0 = (uintptr_t)((struct o_100013c0_t3 *)ebx);
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (free_shl_12_10325ec0((struct o_1003f8a0_v79 *)l_24.f_0, (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    E_10325f50:;
        l_28.f_0 = (uintptr_t)((struct o_100013c0_t3 *)ebx);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (free_shl_12_10325ec0((struct o_1003f8a0_v79 *)((struct o_100013c0_t3 *)ebx), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t5 = (*out_ecx);
        t6 = (uint32_t)(*out_edx);
        ecx = t5;
        edx = t6;
    E_10325f56:;
        l_2c.f_0 = (uintptr_t)(&l_14);
        l_30.f_0 = (uintptr_t)((struct o_100013c0_t3 *)ebx);
        *out_eax = (uintptr_t)(&l_14);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_28.f_0 = l_28.f_0;
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = l_20.f_0;
            l_1c.f_0 = l_1c.f_0;
            t7 = free_add_12_10325e62((void *)(*out_ecx), (struct o_10325e62_1 *)((struct o_100013c0_t3 *)ebx), (struct o_1010b4a0_v134 *)(&l_14), (*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        }
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_10325f60:;
        l_34.f_0 = (uintptr_t)((struct o_100013c0_t3 *)ebx);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (free_shl_12_10325ec0((struct o_1003f8a0_v79 *)((struct o_100013c0_t3 *)ebx), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t10 = (*out_ecx);
        t11 = (uint32_t)(*out_edx);
        ecx = t10;
        edx = t11;
    E_10325f66:;
        t12 = l_10.f_0;
        l_10.f_0 = 0u;
        t13 = l_c.f_0;
        l_c.f_0 = 0u;
        t14 = (uint32_t)((int8_t)(*((uint8_t *)arg_0x4)));
        l_14.f_0 = t14;
        l_38.f_0 = (uintptr_t)(&l_14);
        l_3c.f_0 = (uintptr_t)((struct o_100013c0_t3 *)ebx);
        *out_eax = (uintptr_t)(&l_14);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = (uintptr_t)(&l_14);
            l_28.f_0 = l_28.f_0;
            t15 = free_add_12_10325e62((void *)(*out_ecx), (struct o_10325e62_1 *)((struct o_100013c0_t3 *)ebx), (struct o_1010b4a0_v134 *)(&l_14), (*out_edi), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        }
        t16 = (*out_ecx);
        t17 = (uint32_t)(*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    E_10325f81:;
        t18 = (uintptr_t)((uint8_t *)arg_0x4);
        arg_0x4 = (uint32_t)t18 + 1u;
        t19 = arg_0xc;
        arg_0xc = (uint32_t)t19 - 1u;
        if (t19 != 1u)
        {
            loc_20 = l_20.f_0;
            goto L_10325f42;
        }
    E_10325f8c:;
        edi = l_20.f_0;
    }
L_10325f8f:;
E_10325f8f:;
    t20 = ((struct o_10325f1b_v181 *)ebx)->f_8;
    if (t20 != 0u)
    {
        goto L_10325fbc;
    }
E_10325f94:;
    t21 = ((struct o_10325f1b_v181 *)ebx)->f_4;
    ((struct o_10325f1b_v181 *)ebx)->f_8 = (uint32_t)(t21 >> 0x10u);
    t22 = l_8;
    l_8 = (uint32_t)(t22 + 0xfff0u);
    t23 = (((struct o_10325f1b_v181 *)ebx)->f_0 >> 0x10u) | (t21 << 0x10u);
    t24 = ((struct o_10325f1b_v181 *)ebx)->f_0;
    ((struct o_10325f1b_v181 *)ebx)->f_4 = t23;
    ((struct o_10325f1b_v181 *)ebx)->f_0 = (uint32_t)(t24 << 0x10u);
    eax = t24 << 0x10u;
    ecx = t21 << 0x10u;
    goto L_10325f8f;
L_10325fbc:;
E_10325fbc:;
    edx = 0u;
    loc_8 = l_8;
L_10325fc1:;
E_10325fc1:;
    t25 = ((struct o_10004a80_1 *)ebx)->f_8;
    if ((t25 & 0x8000u) != 0u)
    {
        goto L_10325fd6;
    }
E_10325fc6:;
    l_20.f_0 = (uintptr_t)((struct o_10004a80_1 *)ebx);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (free_shl_12_10325ec0((struct o_1003f8a0_v79 *)((struct o_10004a80_1 *)ebx), (*out_esi), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t27 = (uint32_t)(*out_edx);
    eax = t26;
    edx = t27;
E_10325fcc:;
    t28 = l_8;
    l_8 = (uint32_t)(t28 + 0xffffu);
    ecx = l_20.f_0;
    loc_8 = t28 + 0xffffu;
    goto L_10325fc1;
L_10325fd6:;
E_10325fd6:;
    t29 = l_1c.f_0;
    ((struct o_1005e360_v2 *)ebx)->f_a = (uint16_t)((uint16_t)loc_8);
    *out_ebx = l_18.f_0;
    *out_esi = t29;
    *out_edi = edi;
    *out_ebp = l_4.f_0;
    return;
}

#undef l_10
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
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_mtold12_10325f1b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a11) free_mtold12_10325f1b(((a0) == 0x10325f3eu ? 1u : (a0) == 0x10325f42u ? 2u : (a0) == 0x10325f50u ? 3u : (a0) == 0x10325f56u ? 4u : (a0) == 0x10325f60u ? 5u : (a0) == 0x10325f66u ? 6u : (a0) == 0x10325f81u ? 7u : (a0) == 0x10325f8cu ? 8u : (a0) == 0x10325f8fu ? 9u : (a0) == 0x10325f94u ? 10u : (a0) == 0x10325fbcu ? 11u : (a0) == 0x10325fc1u ? 12u : (a0) == 0x10325fc6u ? 13u : (a0) == 0x10325fccu ? 14u : (a0) == 0x10325fd6u ? 15u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_10003640_1 *)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
