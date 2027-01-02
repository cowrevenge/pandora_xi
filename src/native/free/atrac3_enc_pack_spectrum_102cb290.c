/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cb290 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "atrac3_enc_pack_spectrum_102cb290.h"
#include "atrac3_bitwriter_put_bits_16_102cb260.h"

uint32_t atrac3_enc_pack_spectrum(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, struct o_102cb290_6 *machine_ebp, struct o_10023290_v4 *machine_ebx, struct o_10003710_t3 *machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_58 (*(uint32_t *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(uint32_t *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#else
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    uint32_t l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    uint32_t l_48;
    uint32_t l_44;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    double d10;
    double d12;
    double d15;
    double d17;
    double d29;
    double d31;
    double d34;
    double d35;
    double d37;
    double d50;
    double d51;
    double d53;
    double d54;
    double d57;
    double d58;
    double d60;
    double d61;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uintptr_t loc_4c;
    uint32_t loc_50;
    uintptr_t loc_54;
    uint32_t loc_58;
    uintptr_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    struct o_10004f10_18 *t18;
    uint32_t t19;
    uint32_t t2;
    struct o_10004f10_18 *t20;
    uint32_t t21;
    uint32_t t22;
    struct o_10004f10_18 *t23;
    uint32_t t24;
    uint32_t t25;
    struct o_10004f10_18 *t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
    uint32_t t36;
    uint32_t t38;
    struct o_10004f10_18 *t39;
    uint32_t t4;
    uint32_t t40;
    struct o_10004f10_18 *t41;
    uint32_t t42;
    uint32_t t43;
    struct o_10004f10_18 *t44;
    uint32_t t45;
    uint32_t t46;
    struct o_10004f10_18 *t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t52;
    uint32_t t55;
    uint32_t t56;
    uint32_t t59;
    uintptr_t t6;
    struct o_10004f10_18 *t62;
    uint32_t t63;
    struct o_10004f10_18 *t64;
    uint32_t t65;
    uint32_t t66;
    struct o_10004f10_18 *t67;
    uint32_t t68;
    uint32_t t69;
    struct o_102cb290_v86 *t7;
    struct o_10004f10_18 *t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (uintptr_t)((struct o_101583f0_10 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            in_ebx = l_68.f_0;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            *out_ebp = l_6c.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_102cb2c3;
        case 2:
            eax = in_eax;
            edx = (uintptr_t)((struct o_101583f0_10 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            in_ebx = l_68.f_0;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            *out_ebp = l_6c.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_102cb2d1;
        case 3:
            eax = in_eax;
            edx = (uintptr_t)((struct o_101583f0_10 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            in_ebx = l_68.f_0;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            *out_ebp = l_6c.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_102cb33d;
        case 4:
            eax = in_eax;
            edx = (uintptr_t)((struct o_101583f0_10 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            in_ebx = l_68.f_0;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            *out_ebp = l_6c.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_102cb34a;
        case 5:
            eax = in_eax;
            edx = (uintptr_t)((struct o_101583f0_10 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            in_ebx = l_68.f_0;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            *out_ebp = l_6c.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_102cb34e;
        case 6:
            eax = in_eax;
            edx = (uintptr_t)((struct o_101583f0_10 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            in_ebx = l_68.f_0;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            *out_ebp = l_6c.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_102cb54d;
        case 7:
            eax = in_eax;
            edx = (uintptr_t)((struct o_101583f0_10 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            in_ebx = l_68.f_0;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            *out_ebp = l_6c.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_102cb552;
        case 8:
            eax = in_eax;
            edx = (uintptr_t)((struct o_101583f0_10 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            in_ebx = l_68.f_0;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            *out_ebp = l_6c.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_102cb6c9;
        case 9:
            eax = in_eax;
            edx = (uintptr_t)((struct o_101583f0_10 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            in_ebx = l_68.f_0;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            *out_ebp = l_6c.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_102cb6cd;
        case 10:
            eax = in_eax;
            edx = (uintptr_t)((struct o_101583f0_10 *)(*out_edx));
            ebx = (uintptr_t)machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            in_ebx = l_68.f_0;
            loc_58 = l_58;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_4c = l_4c.f_0;
            loc_48 = l_48;
            loc_44 = l_44;
            *out_ebp = l_6c.f_0;
            *out_ebx = l_68.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_102cb6eb;
        default:
            break;
    }
    t1 = arg_0x4;
    t2 = (uint32_t)(((uintptr_t)(&g_10344dc8) - arg_0x4) / XI_BY(1, 1) * XI_BY(1, 1));
    t3 = (uint32_t)(((uintptr_t)(g_10344dcc) - t1) / XI_BY(1, 8) * XI_BY(1, 4));
    edx = t1;
    ebp = t1;
    esi = arg_0x8;
    loc_48 = t2;
    loc_50 = 0u;
    loc_4c = t1;
    loc_44 = t3;
L_102cb2c3:;
E_102cb2c3:;
    t4 = *((uint32_t *)edx);
    arg_0x8 = t4;
    if (t4 != 0u)
    {
        eax = t4;
    E_102cb2d1:;
        t5 = (((struct o_102cb290_v72 *)edx)->f_80 * 0x2bu) << 0x10u;
        t6 = (*(uint32_t *)((uintptr_t)(&g_10344e4c) + (intptr_t)(int32_t)((t5 >> 0x17u) * 0xcu) + (intptr_t)(int32_t)(arg_0x8 * 0xcu) - ((intptr_t)(int32_t)(((struct o_102cb290_v72 *)edx)->f_80 * 4u)))) - (t5 & 0x7f800000u);
        t7 = g_103cc0c8.a_0[(int32_t)eax].f_0;
        arg_0x4 = t6;
        t8 = (uint32_t)(uintptr_t)(((unsigned char *)((struct o_102cb290_v79 *)ebp) + XI_BY(0xc80, 0xc84) + ((int32_t)(*(uint32_t *)&((struct o_102cb290_v72 *)edx)->a_0[(int32_t)loc_44])) * 4));
        if (arg_0x8 == 1u)
        {
            ebx = (uintptr_t)(((unsigned char *)((struct o_102cb290_v79 *)ebp) + XI_BY(0xc80, 0xc84) + ((int32_t)(*(uint32_t *)&((struct o_102cb290_v72 *)edx)->a_0[(int32_t)loc_48])) * 4));
            edi = (uintptr_t)t7;
            loc_54 = t8;
            goto L_102cb552;
        }
        eax = arg_0x8;
        ebx = (uintptr_t)(((unsigned char *)((struct o_102cb290_v79 *)ebp) + XI_BY(0xc80, 0xc84) + ((int32_t)(*(uint32_t *)&((struct o_102cb290_v72 *)edx)->a_0[(int32_t)loc_48])) * 4));
        edi = (uintptr_t)t7;
        loc_54 = t8;
    E_102cb33d:;
        t9 = g_10344e9c[(int32_t)eax];
        eax = t9;
        loc_58 = t9;
    L_102cb34e:;
    E_102cb34e:;
        d10 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_0)) + ((double)g_10343990)));
        t11 = cow_f2bits(d10) & eax;
        d12 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_4)) + ((double)g_10343990)));
        t13 = cow_f2bits(d12) & eax;
        t14 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t11].f_0;
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_8)) + ((double)g_10343990));
        arg_0x8 = t13;
        t16 = cow_f2bits((double)((float)d15)) & eax;
        d17 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_c)) + ((double)g_10343990)));
        t18 = ((struct o_102cb290_v79 *)ebp)->f_b58;
        t19 = cow_f2bits(d17) & eax;
        (atrac3_bitwriter_put_bits_16(t14, esi, (struct o_102ca960_2 *)t18, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t20 = ((struct o_102cb290_v79 *)ebp)->f_b58;
        t21 = esi + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t11].f_4;
        t22 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)arg_0x8].f_0;
        (atrac3_bitwriter_put_bits_16(t22, t21, (struct o_102ca960_2 *)t20, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t23 = ((struct o_102cb290_v79 *)ebp)->f_b58;
        t24 = t21 + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)arg_0x8].f_4;
        t25 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t16].f_0;
        (atrac3_bitwriter_put_bits_16(t25, t24, (struct o_102ca960_2 *)t23, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t26 = ((struct o_102cb290_v79 *)ebp)->f_b58;
        t27 = t24 + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t16].f_4;
        t28 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t19].f_0;
        (atrac3_bitwriter_put_bits_16(t28, t27, (struct o_102ca960_2 *)t26, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        d29 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_10)) + ((double)g_10343990)));
        t30 = cow_f2bits(d29) & loc_58;
        d31 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_14)) + ((double)g_10343990)));
        t32 = cow_f2bits(d31) & loc_58;
        t33 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t19].f_4;
        d34 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_18));
        arg_0x8 = t32;
        d35 = (double)((float)xi_fr(pnx_fcw, d34 + ((double)g_10343990)));
        t36 = cow_f2bits(d35) & loc_58;
        d37 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_1c)) + ((double)g_10343990)));
        t38 = cow_f2bits(d37) & loc_58;
        t39 = ((struct o_102cb290_v79 *)ebp)->f_b58;
        t40 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t30].f_0;
        (atrac3_bitwriter_put_bits_16(t40, t27 + t33, (struct o_102ca960_2 *)t39, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t41 = ((struct o_102cb290_v79 *)ebp)->f_b58;
        t42 = (t27 + t33) + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t30].f_4;
        t43 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)arg_0x8].f_0;
        (atrac3_bitwriter_put_bits_16(t43, t42, (struct o_102ca960_2 *)t41, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t44 = ((struct o_102cb290_v79 *)ebp)->f_b58;
        t45 = t42 + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)arg_0x8].f_4;
        t46 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t36].f_0;
        (atrac3_bitwriter_put_bits_16(t46, t45, (struct o_102ca960_2 *)t44, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        t47 = ((struct o_102cb290_v79 *)ebp)->f_b58;
        t48 = t45 + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t36].f_4;
        t49 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t38].f_0;
        (atrac3_bitwriter_put_bits_16(t49, t48, (struct o_102ca960_2 *)t47, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
        if ((uintptr_t)((((struct o_102cb290_v98 *)ebx) + (1))) != loc_54)
        {
            ebx = (uintptr_t)((((struct o_102cb290_v98 *)ebx) + (1)));
            esi = t48 + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t38].f_4;
            goto L_102cb34a;
        }
        esi = t48 + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t38].f_4;
    E_102cb54d:;
    L_102cb6c9:;
    E_102cb6c9:;
        edx = loc_4c;
    }
E_102cb6cd:;
    if ((loc_50 + 1u) != ((struct o_102cb290_v79 *)ebp)->f_100)
    {
        loc_50 = loc_50 + 1u;
        loc_4c = (uint32_t)edx + 4u;
        edx = (uint32_t)edx + 4u;
        goto L_102cb2c3;
    }
    edx = (uint32_t)edx + 4u;
E_102cb6eb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
L_102cb34a:;
E_102cb34a:;
    eax = loc_58;
    goto L_102cb34e;
L_102cb552:;
E_102cb552:;
    d50 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_0)) + ((double)g_10343990)));
    d51 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_4)) + ((double)g_10343990)));
    t52 = ((cow_f2bits(d50) & 3u) * 4u) + (cow_f2bits(d51) & 3u);
    d53 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_8)) + ((double)g_10343990)));
    d54 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_c)) + ((double)g_10343990)));
    t55 = ((cow_f2bits(d53) & 3u) * 4u) + (cow_f2bits(d54) & 3u);
    t56 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t52].f_0;
    d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_10)) + ((double)g_10343990));
    arg_0x8 = t55;
    d58 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_14)) + ((double)g_10343990)));
    t59 = (cow_f2bits(d58) & 3u) + ((cow_f2bits((double)((float)d57)) & 3u) * 4u);
    d60 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_18)) + ((double)g_10343990)));
    d61 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x4)) * ((double)((struct o_102cb290_v98 *)ebx)->f_1c)) + ((double)g_10343990)));
    t62 = ((struct o_102cb290_v79 *)ebp)->f_b58;
    t63 = ((cow_f2bits(d60) & 3u) * 4u) + (cow_f2bits(d61) & 3u);
    (atrac3_bitwriter_put_bits_16(t56 >> 8u, esi, (struct o_102ca960_2 *)t62, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t64 = ((struct o_102cb290_v79 *)ebp)->f_b58;
    t65 = esi + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t52].f_4;
    t66 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)arg_0x8].f_0 >> 8u;
    (atrac3_bitwriter_put_bits_16(t66, t65, (struct o_102ca960_2 *)t64, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t67 = ((struct o_102cb290_v79 *)ebp)->f_b58;
    t68 = t65 + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)arg_0x8].f_4;
    t69 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t59].f_0 >> 8u;
    (atrac3_bitwriter_put_bits_16(t69, t68, (struct o_102ca960_2 *)t67, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t70 = ((struct o_102cb290_v79 *)ebp)->f_b58;
    t71 = t68 + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t59].f_4;
    t72 = ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t63].f_0 >> 8u;
    (atrac3_bitwriter_put_bits_16(t72, t71, (struct o_102ca960_2 *)t70, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    if ((uintptr_t)((((struct o_102cb290_v98 *)ebx) + (1))) != loc_54)
    {
        ebx = (uintptr_t)((((struct o_102cb290_v98 *)ebx) + (1)));
        esi = t71 + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t63].f_4;
        goto L_102cb552;
    }
    esi = t71 + ((struct o_102cb290_v103 *)edi)->a_0[(int32_t)t63].f_4;
    goto L_102cb6c9;
    return 0u;
}

#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_68
#undef l_6c
#undef l_70
#undef l_74

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_pack_spectrum(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) atrac3_enc_pack_spectrum(((a0) == 0x102cb2c3u ? 1u : (a0) == 0x102cb2d1u ? 2u : (a0) == 0x102cb33du ? 3u : (a0) == 0x102cb34au ? 4u : (a0) == 0x102cb34eu ? 5u : (a0) == 0x102cb54du ? 6u : (a0) == 0x102cb552u ? 7u : (a0) == 0x102cb6c9u ? 8u : (a0) == 0x102cb6cdu ? 9u : (a0) == 0x102cb6ebu ? 10u : 0u), (a1), (a2), (a3), (a4), (a5), (struct o_102cb290_6 *)(uintptr_t)(a6), (struct o_10023290_v4 *)(uintptr_t)(a7), (struct o_10003710_t3 *)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
