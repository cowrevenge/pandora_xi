/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8031 */
#define XI_TYPED
#include "CD3DXSprite_DrawTransform_102e8031.h"

uintptr_t CD3DXSprite_DrawTransform(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, struct o_102e8031_9 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(uintptr_t *)(uintptr_t)(xi_my + (-172)))
#define l_94 (*(float *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(float *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_102e8031_v468 *)(uintptr_t)(xi_my + (-140)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_100013c0_t3 l_b0;
    uintptr_t l_ac;
    float l_94;
    float l_90;
    struct o_102e8031_v468 l_8c;
    struct o_10005a40_v6732 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6653 l_18;
    float l_14;
    float l_10;
    float l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d22;
    double d23;
    double d24;
    double d25;
    double d33;
    double d34;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    double loc_18_f;
    uint32_t loc_1c;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_b0;
    uintptr_t loc_b8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    struct o_102e8031_v545 *t43;
    uintptr_t t44;
    uintptr_t t45;
    struct o_10262f50_1 *t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t5;
    struct o_10262f50_1 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_b0.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_b0.f_0;
            goto E_102e8046;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_b0.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_b0.f_0;
            goto E_102e8050;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e805d;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e8064;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e8072;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e8079;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e807e;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e8085;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e808c;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e8091;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e809b;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80ad;
        case 13:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80c5;
        case 14:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80cd;
        case 15:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80d2;
        case 16:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80d7;
        case 17:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80dc;
        case 18:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80e1;
        case 19:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80e6;
        case 20:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80eb;
        case 21:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80f0;
        case 22:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80f5;
        case 23:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80f7;
        case 24:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e80fe;
        case 25:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e8105;
        case 26:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e810c;
        case 27:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e8113;
        case 28:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e811a;
        case 29:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e8127;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e812d;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e8135;
        case 32:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e8146;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_102e8163;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102e8188;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102e818e;
        case 36:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102e819d;
        case 37:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            x3 = xi_st(pnx_st, pnx_top, 0);
            x2 = xi_st(pnx_st, pnx_top, 1);
            x1 = xi_st(pnx_st, pnx_top, 2);
            x0 = xi_st(pnx_st, pnx_top, 3);
            (*pnx_top) = ((*pnx_top) + 4u) & 7u;
            goto E_102e81a3;
        case 38:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_18_f = l_18.f_0;
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_102e81da;
        case 39:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_18_f = l_18.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e82b7;
        case 40:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_18_f = l_18.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e82bd;
        case 41:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_18_f = l_18.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e82c7;
        case 42:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_18_f = l_18.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e82ed;
        case 43:
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_18_f = l_18.f_0;
            x3 = xi_st(pnx_st, pnx_top, 1);
            x2 = xi_st(pnx_st, pnx_top, 2);
            x1 = xi_st(pnx_st, pnx_top, 3);
            x0 = xi_st(pnx_st, pnx_top, 4);
            (*pnx_top) = ((*pnx_top) + 5u) & 7u;
            goto E_102e82f7;
        case 44:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_18_f = l_18.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e83bc;
        case 45:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_18_f = l_18.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e83c2;
        case 46:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            goto E_102e83cc;
        case 47:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_18_f = l_18.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e83d2;
        case 48:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b8 = l_b8.f_0;
            loc_18_f = l_18.f_0;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto E_102e83d7;
        case 49:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e83e8;
        case 50:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e83ee;
        case 51:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e83f4;
        case 52:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e83f8;
        case 53:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102e83fa;
        case 54:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_b0 = l_b0.f_0;
            loc_4 = l_4.f_0;
            goto E_102e83fc;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_b0.f_0 = in_ebx;
    if (arg_0x8 != 0)
    {
        eax = arg_0x8;
    E_102e8050:;
        l_b4.f_0 = in_esi;
        l_b8.f_0 = in_edi;
        l_bc.f_0 = (uintptr_t)(&l_ac);
        l_c0.f_0 = 0u;
        l_c4.f_0 = (uintptr_t)((struct o_1000b460_v72 **)eax);
        *out_edx = (uintptr_t)(&l_ac);
        XI_CALL_AT(-184, (uintptr_t)(*((struct o_1000b460_v72 **)eax))->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000b460_v72 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000b460_v72 **)eax), (uintptr_t)0u, (uintptr_t)(&l_ac));
        t1 = (*out_edx);
        edx = t1;
    E_102e805d:;
        if (((struct o_102e8031_11 *)arg_0xc) == 0)
        {
            goto L_102e809b;
        }
        esi = (uintptr_t)((struct o_102e8031_11 *)arg_0xc);
    E_102e8064:;
        edi = (uintptr_t)(&l_14);
        *(uint32_t *)&(*((float *)edi)) = *(uint32_t *)&((struct o_102e8031_v310 *)esi)->a_0[0].f_0;
        *(uint32_t *)&(*((float *)edi)) = *(uint32_t *)&((struct o_102e8031_v310 *)esi)->a_0[0].f_0;
        *(uint32_t *)&(*((float *)edi)) = *(uint32_t *)&((struct o_102e8031_v310 *)esi)->a_0[0].f_0;
        *(uint32_t *)&(*((float *)edi)) = *(uint32_t *)&((struct o_102e8031_v310 *)esi)->a_0[0].f_0;
        if (((int32_t)(*(uint32_t *)&l_14)) < 0)
        {
            goto L_102e8091;
        }
        eax = *(uint32_t *)&l_14;
    E_102e8072:;
        if (((int32_t)eax) > ((int32_t)(*(uint32_t *)&l_c)))
        {
            goto L_102e8091;
        }
        edi = *(uint32_t *)&l_c;
    E_102e8079:;
        if (((int32_t)eax) > ((int32_t)(*(uint32_t *)&l_94)))
        {
            goto L_102e8091;
        }
    E_102e807e:;
        if (((int32_t)(*(uint32_t *)&l_10)) < 0)
        {
            goto L_102e8091;
        }
        eax = *(uint32_t *)&l_10;
    E_102e8085:;
        if (((int32_t)eax) > ((int32_t)(*(uint32_t *)&l_8)))
        {
            goto L_102e8091;
        }
        esi = *(uint32_t *)&l_8;
    E_102e808c:;
        if (((int32_t)eax) <= ((int32_t)(*(uint32_t *)&l_90)))
        {
            loc_14 = *(uint32_t *)&l_14;
            loc_10 = *(uint32_t *)&l_10;
            loc_c = *(uint32_t *)&l_c;
            loc_8 = *(uint32_t *)&l_8;
            goto L_102e80ad;
        }
    L_102e8091:;
    E_102e8091:;
        eax = 0x8876086cu;
    L_102e83fa:;
    E_102e83fa:;
        esi = l_b4.f_0;
        edi = l_b8.f_0;
        loc_4 = l_4.f_0;
        loc_b0 = l_b0.f_0;
    }
    else
    {
    E_102e8046:;
        eax = 0x8876086cu;
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_b0 = in_ebx;
    }
E_102e83fc:;
    *out_ebx = loc_b0;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e809b:;
E_102e809b:;
    *(uint32_t *)&l_14 = 0u;
    *(uint32_t *)&l_10 = 0u;
    t2 = *(uint32_t *)&l_94;
    *(uint32_t *)&l_c = (uint32_t)t2;
    t3 = *(uint32_t *)&l_90;
    *(uint32_t *)&l_8 = (uint32_t)t3;
    esi = t3;
    edi = t2;
    loc_14 = 0u;
    loc_10 = 0u;
    loc_c = t2;
    loc_8 = t3;
L_102e80ad:;
E_102e80ad:;
    t4 = ((uint32_t)arg5 & 0xff000000u) != 0xff000000u;
    arg_0xc = t4;
    if (((uint32_t)arg5 & 0xff000000u) != 0xff000000u)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
    E_102e80c5:;
        if (((int32_t)l_ac) > 52)
        {
            eax = l_ac;
            goto L_102e80f7;
        }
        eax = l_ac;
    E_102e80cd:;
        if (((int32_t)eax) >= 51)
        {
            goto L_102e8113;
        }
    E_102e80d2:;
        if (eax == 0x15u)
        {
            goto L_102e8113;
        }
    E_102e80d7:;
        if (((int32_t)eax) <= 24)
        {
            goto L_102e811a;
        }
    E_102e80dc:;
        if (((int32_t)eax) <= 26)
        {
            goto L_102e8113;
        }
    E_102e80e1:;
        if (((int32_t)eax) <= 27)
        {
            goto L_102e811a;
        }
    E_102e80e6:;
        if (((int32_t)eax) <= 29)
        {
            goto L_102e8113;
        }
    E_102e80eb:;
        if (((int32_t)eax) <= 39)
        {
            goto L_102e811a;
        }
    E_102e80f0:;
        if (((int32_t)eax) <= 41)
        {
            goto L_102e8113;
        }
    E_102e80f5:;
    }
L_102e811a:;
E_102e811a:;
    t5 = ((struct o_102e8031_13 *)arg_0x4)->f_c;
    l_1c.f_0 = t5;
    if (((struct o_102e8031_13 *)arg_0x4)->f_c != 0u)
    {
        ebx = (uintptr_t)((struct o_102e8031_13 *)arg_0x4);
        loc_1c = t5;
        goto L_102e8135;
    }
    ebx = (uintptr_t)((struct o_102e8031_13 *)arg_0x4);
    loc_1c = t5;
E_102e8127:;
    l_bc.f_0 = (uintptr_t)((struct o_10262f50_1 **)ebx);
    *out_eax = (uintptr_t)(*((struct o_10262f50_1 **)ebx));
    *out_edx = (uint32_t)edx;
    t6 = *((struct o_10262f50_1 **)ebx);
    t7 = XI_CALL_AT(-184, (uintptr_t)t6->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)arg5 & 0xff000000u), (uintptr_t)0u, 1u, (uintptr_t)((struct o_10262f50_1 **)ebx));
    t8 = (uint32_t)(*out_edx);
    eax = t7;
    edx = t8;
E_102e812d:;
    if (((int32_t)eax) < 0)
    {
        goto L_102e83fa;
    }
    loc_14 = *(uint32_t *)&l_14;
    loc_10 = *(uint32_t *)&l_10;
    loc_c = *(uint32_t *)&l_c;
    loc_8 = *(uint32_t *)&l_8;
    loc_1c = l_1c.f_0;
L_102e8135:;
E_102e8135:;
    t9 = arg_0x8;
    l_bc.f_0 = t9;
    l_c0.f_0 = 0u;
    t10 = (uintptr_t)((struct o_102e8031_v368 *)ebx)->f_8;
    l_c4.f_0 = t10;
    XI_CALL_AT(-180, (uintptr_t)(*((struct o_102e8031_v368 *)ebx)->f_8)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e8031_v368 *)ebx)->f_8), (uintptr_t)0u, 4u, (uintptr_t)t10, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)l_b8.f_0);
E_102e8146:;
    t11 = arg_0xc;
    l_b8.f_0 = t11;
    t12 = ((-(((struct o_102e8031_v376 *)ebx)->f_18 != 0u)) & 0xcu) + 0xfu;
    l_bc.f_0 = t12;
    t13 = (uintptr_t)((struct o_102e8031_v376 *)ebx)->f_8;
    l_c0.f_0 = t13;
    *out_edx = t12;
    XI_CALL_AT(-180, (uintptr_t)(*((struct o_102e8031_v376 *)ebx)->f_8)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_102e8031_v376 *)ebx)->f_8), (uintptr_t)0u, 3u, (uintptr_t)t13, (uintptr_t)t12, (uintptr_t)t11);
    t14 = (uint32_t)(*out_edx);
    edx = t14;
E_102e8163:;
    t15 = (uint32_t)edi - (*(uint32_t *)&l_14);
    t16 = *(uint32_t *)&l_94;
    t17 = *(uint32_t *)&l_10;
    arg_0x8 = t15;
    t18 = (uint32_t)arg_0x8;
    arg_0x8 = (uint32_t)esi - (uint32_t)t17;
    t19 = (uint32_t)arg_0x8;
    arg_0x8 = t16;
    if (((int32_t)t16) >= 0)
    {
        x3 = (double)((int32_t)arg_0x8);
        x2 = (double)g_1032961c;
        x1 = (double)((int32_t)t19);
        x0 = (double)((int32_t)t18);
    }
    else
    {
        x3 = (double)((int32_t)arg_0x8);
        x2 = (double)g_1032961c;
        x1 = (double)((int32_t)t19);
        x0 = (double)((int32_t)t18);
    E_102e8188:;
        x3 = xi_fr(pnx_fcw, x3 + ((double)g_10345da4));
    }
E_102e818e:;
    t20 = *(uint32_t *)&l_90;
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, x2 / x3)));
    if (((int32_t)t20) >= 0)
    {
        x3 = (double)((int32_t)(*(uint32_t *)&l_90));
    }
    else
    {
        x3 = (double)((int32_t)(*(uint32_t *)&l_90));
    E_102e819d:;
        x3 = xi_fr(pnx_fcw, x3 + ((double)g_10345da4));
    }
E_102e81a3:;
    t21 = ((struct o_102e8031_v403 *)ebx)->f_1c;
    arg_0x4 = xi_as_u32((float)((float)xi_fr(pnx_fcw, x2 / x3)));
    d22 = xi_fr(pnx_fcw, ((double)((int32_t)(*(uint32_t *)&l_c))) * ((double)xi_as_f32((uint32_t)arg_0x8)));
    d23 = xi_fr(pnx_fcw, ((double)((int32_t)(*(uint32_t *)&l_14))) * ((double)xi_as_f32((uint32_t)arg_0x8)));
    arg_0xc = xi_as_u32((float)((float)d22));
    d24 = xi_fr(pnx_fcw, ((double)((int32_t)(*(uint32_t *)&l_10))) * ((double)xi_as_f32((uint32_t)arg_0x4)));
    l_18.f_0 = (float)((float)((double)((float)d24)));
    d25 = xi_fr(pnx_fcw, ((double)((int32_t)(*(uint32_t *)&l_8))) * ((double)xi_as_f32((uint32_t)arg_0x4)));
    arg_0x8 = xi_as_u32((float)((float)d25));
    if (t21 == 0u)
    {
        loc_18_f = (double)((float)d24);
        x3 = d24;
        x2 = d23;
    E_102e82f7:;
        l_10 = (float)((float)((double)((float)0.0)));
        l_c = (float)((float)((double)((float)0.0)));
        l_8 = (float)((float)((double)((float)0.0)));
        esi = (uintptr_t)(&l_10);
        edi = (uintptr_t)(((uintptr_t *)&l_8c.p_10));
        *((uintptr_t *)edi) = *(uint32_t *)&(*((float *)esi));
        *((uintptr_t *)edi) = *(uint32_t *)&(*((float *)esi));
        *((uintptr_t *)edi) = *(uint32_t *)&(*((float *)esi));
        l_c = (float)((float)((double)((float)x2)));
        l_8 = (float)((float)((double)((float)x3)));
        l_6c.f_0 = (uint32_t)cow_f2bits((double)((float)x2));
        l_10 = (float)((float)((double)((float)0.0)));
        l_68.f_0 = (uint32_t)cow_f2bits((double)((float)x3));
        l_c = (float)((float)((double)((float)x1)));
        l_70.f_0 = arg5;
        l_8 = (float)((float)((double)((float)0.0)));
        t35 = arg_0x8;
        esi = (uintptr_t)(&l_10);
        edi = (uintptr_t)(&l_64);
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        l_c = (float)((float)((double)((float)x2)));
        l_10 = (float)((float)((double)((float)x0)));
        *(uint32_t *)&l_8 = (uint32_t)t35;
        l_54.f_0 = (uint32_t)cow_f2bits((double)((float)x2));
        l_c = (float)((float)((double)((float)x1)));
        l_58.f_0 = arg5;
        l_8 = (float)((float)((double)((float)0.0)));
        l_50.f_0 = t35;
        t36 = arg_0xc;
        esi = (uintptr_t)(&l_10);
        edi = (uintptr_t)(&l_4c);
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        l_10 = (float)((float)((double)((float)x0)));
        *(uint32_t *)&l_c = (uint32_t)t36;
        t37 = arg_0x8;
        *(uint32_t *)&l_8 = (uint32_t)t37;
        l_40.f_0 = arg5;
        l_c = (float)((float)((double)((float)0.0)));
        l_3c.f_0 = t36;
        l_8 = (float)((float)((double)((float)0.0)));
        l_38.f_0 = t37;
        esi = (uintptr_t)(&l_10);
        edi = (uintptr_t)(&l_34);
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        l_28.f_0 = (uint32_t)arg5;
        t38 = arg_0xc;
        *(uint32_t *)&l_c = (uint32_t)t38;
        *(uint32_t *)&l_8 = (uint32_t)cow_f2bits(loc_18_f);
        l_24.f_0 = t38;
        l_20.f_0 = (uint32_t)cow_f2bits(loc_18_f);
        if (arg4 != 0)
        {
            eax = cow_f2bits(loc_18_f);
            ecx = t37;
        E_102e83bc:;
            l_b8.f_0 = 4u;
            esi = (uintptr_t)(((uintptr_t *)&l_8c.p_10));
            edi = 4u;
        L_102e83c2:;
        E_102e83c2:;
            l_b8.f_0 = arg4;
            l_bc.f_0 = esi;
            l_c0.f_0 = esi;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uint32_t)edx;
            t39 = XI_CALL_AT(-180, (uintptr_t)c_102d67f1, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)esi, (uintptr_t)arg4);
            t40 = (*out_ecx);
            t41 = (uint32_t)(*out_edx);
            eax = t39;
            ecx = t40;
            edx = t41;
        E_102e83cc:;
            if (edi != 1u)
            {
                esi = (uint32_t)esi + 0x18u;
                edi = (uint32_t)edi - 1u;
                goto L_102e83c2;
            }
        }
    E_102e83d2:;
        l_b8.f_0 = 0x18u;
        edx = (uintptr_t)(((uintptr_t *)&l_8c.p_10));
        loc_b8 = 0x18u;
    }
    else
    {
        loc_18_f = (double)((float)d24);
        x3 = d24;
        x2 = d23;
    E_102e81da:;
        l_14 = (float)((float)((double)((float)0.0)));
        l_10 = (float)((float)((double)((float)0.0)));
        l_c = (float)((float)((double)((float)0.0)));
        l_8 = (float)((float)((double)((float)1.0)));
        esi = (uintptr_t)(&l_14);
        edi = (uintptr_t)(&l_8c);
        ((struct o_102e8031_v468 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_102e8031_v468 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_102e8031_v468 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_102e8031_v468 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        l_c = (float)((float)((double)((float)x2)));
        l_8 = (float)((float)((double)((float)x3)));
        ((struct o_100013c0_t3 *)&l_8c.p_14)->f_0 = (uint32_t)cow_f2bits((double)((float)x2));
        l_14 = (float)((float)((double)((float)0.0)));
        ((struct o_100013c0_t3 *)&l_8c.p_18)->f_0 = (uint32_t)cow_f2bits((double)((float)x3));
        l_10 = (float)((float)((double)((float)x1)));
        *((uintptr_t *)&l_8c.p_10) = arg5;
        l_c = (float)((float)((double)((float)0.0)));
        l_8 = (float)((float)((double)((float)1.0)));
        t26 = arg_0x8;
        esi = (uintptr_t)(&l_14);
        edi = (uintptr_t)(&l_70);
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        l_c = (float)((float)((double)((float)x2)));
        l_14 = (float)((float)((double)((float)x0)));
        *(uint32_t *)&l_8 = (uint32_t)t26;
        l_10 = (float)((float)((double)((float)x1)));
        l_5c.f_0 = (uint32_t)cow_f2bits((double)((float)x2));
        l_c = (float)((float)((double)((float)0.0)));
        l_58.f_0 = t26;
        l_8 = (float)((float)((double)((float)1.0)));
        l_60.f_0 = (uint32_t)arg5;
        t27 = arg_0xc;
        esi = (uintptr_t)(&l_14);
        edi = (uintptr_t)(&l_54);
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        l_14 = (float)((float)((double)((float)x0)));
        *(uint32_t *)&l_c = (uint32_t)t27;
        l_10 = (float)((float)((double)((float)0.0)));
        t28 = arg_0x8;
        *(uint32_t *)&l_8 = (uint32_t)t28;
        l_40.f_0 = t27;
        l_c = (float)((float)((double)((float)0.0)));
        l_44.f_0 = (uint32_t)arg5;
        l_8 = (float)((float)((double)((float)1.0)));
        l_3c.f_0 = t28;
        esi = (uintptr_t)(&l_14);
        edi = (uintptr_t)(&l_38);
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        ((struct o_10005a40_v6732 *)edi)->f_0 = *(uint32_t *)&(*((float *)esi));
        l_28.f_0 = (uint32_t)arg5;
        t29 = arg_0xc;
        *(uint32_t *)&l_c = (uint32_t)t29;
        *(uint32_t *)&l_8 = (uint32_t)cow_f2bits(loc_18_f);
        l_24.f_0 = t29;
        l_b8.f_0 = 4u;
        l_20.f_0 = (uint32_t)cow_f2bits(loc_18_f);
        eax = cow_f2bits(loc_18_f);
        ecx = t28;
        esi = (uintptr_t)(&l_8c);
        edi = 4u;
    L_102e82b7:;
    E_102e82b7:;
        if (arg4 != 0)
        {
        E_102e82bd:;
            l_b8.f_0 = arg4;
            l_bc.f_0 = esi;
            l_c0.f_0 = esi;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uint32_t)edx;
            t30 = XI_CALL_AT(-180, (uintptr_t)c_102d67f1, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)esi, (uintptr_t)esi, (uintptr_t)arg4);
            t31 = (*out_ecx);
            t32 = (uint32_t)(*out_edx);
            eax = t30;
            ecx = t31;
            edx = t32;
        }
    E_102e82c7:;
        d33 = xi_fr(pnx_fcw, ((double)((struct o_102e8031_v531 *)esi)->f_0) - ((double)g_10329a08));
        ((struct o_102e8031_v531 *)esi)->f_0 = (float)((float)d33);
        d34 = xi_fr(pnx_fcw, ((double)((struct o_102e8031_v531 *)esi)->f_4) - ((double)g_10329a08));
        ((struct o_102e8031_v531 *)esi)->f_4 = (float)((float)d34);
        ((struct o_102e8031_v531 *)esi)->f_8 = (float)((float)0.0);
        ((struct o_102e8031_v531 *)esi)->f_c = (float)((float)1.0);
        if (edi != 1u)
        {
            esi = (uintptr_t)((((struct o_102e8031_v531 *)esi) + (1)));
            edi = (uint32_t)edi - 1u;
            goto L_102e82b7;
        }
    E_102e82ed:;
        l_b8.f_0 = 0x1cu;
        edx = (uintptr_t)(&l_8c);
        loc_b8 = 0x1cu;
    }
E_102e83d7:;
    l_bc.f_0 = edx;
    l_c0.f_0 = 2u;
    l_c4.f_0 = 6u;
    t42 = (uintptr_t)((struct o_102e8031_v368 *)ebx)->f_8;
    l_c8.f_0 = t42;
    *out_edx = edx;
    t43 = *((struct o_102e8031_v368 *)ebx)->f_8;
    XI_CALL_AT(-184, (uintptr_t)t43->f_120, 0x12u, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)0u, 4u, (uintptr_t)t42, (uintptr_t)6u, (uintptr_t)2u, (uintptr_t)edx);
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
E_102e83e8:;
    if (l_1c.f_0 != 0u)
    {
        goto L_102e83f8;
    }
E_102e83ee:;
    l_bc.f_0 = (uintptr_t)((struct o_10262f50_1 **)ebx);
    *out_eax = (uintptr_t)(*((struct o_10262f50_1 **)ebx));
    *out_edx = edx;
    t46 = *((struct o_10262f50_1 **)ebx);
    t47 = XI_CALL_AT(-184, (uintptr_t)t46->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_10262f50_1 **)ebx));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_102e83f4:;
    if (((int32_t)eax) < 0)
    {
        goto L_102e83fa;
    }
L_102e83f8:;
E_102e83f8:;
    eax = 0u;
    goto L_102e83fa;
L_102e80f7:;
E_102e80f7:;
    if (eax == 0x32545844u)
    {
        goto L_102e8113;
    }
E_102e80fe:;
    if (eax == 0x33545844u)
    {
        goto L_102e8113;
    }
E_102e8105:;
    if (eax == 0x34545844u)
    {
        goto L_102e8113;
    }
E_102e810c:;
    if (eax != 0x35545844u)
    {
        goto L_102e811a;
    }
L_102e8113:;
E_102e8113:;
    arg_0xc = 1u;
    goto L_102e811a;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_8
#undef l_8c
#undef l_90
#undef l_94
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSprite_DrawTransform(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a12) CD3DXSprite_DrawTransform(((a0) == 0x102e8046u ? 1u : (a0) == 0x102e8050u ? 2u : (a0) == 0x102e805du ? 3u : (a0) == 0x102e8064u ? 4u : (a0) == 0x102e8072u ? 5u : (a0) == 0x102e8079u ? 6u : (a0) == 0x102e807eu ? 7u : (a0) == 0x102e8085u ? 8u : (a0) == 0x102e808cu ? 9u : (a0) == 0x102e8091u ? 10u : (a0) == 0x102e809bu ? 11u : (a0) == 0x102e80adu ? 12u : (a0) == 0x102e80c5u ? 13u : (a0) == 0x102e80cdu ? 14u : (a0) == 0x102e80d2u ? 15u : (a0) == 0x102e80d7u ? 16u : (a0) == 0x102e80dcu ? 17u : (a0) == 0x102e80e1u ? 18u : (a0) == 0x102e80e6u ? 19u : (a0) == 0x102e80ebu ? 20u : (a0) == 0x102e80f0u ? 21u : (a0) == 0x102e80f5u ? 22u : (a0) == 0x102e80f7u ? 23u : (a0) == 0x102e80feu ? 24u : (a0) == 0x102e8105u ? 25u : (a0) == 0x102e810cu ? 26u : (a0) == 0x102e8113u ? 27u : (a0) == 0x102e811au ? 28u : (a0) == 0x102e8127u ? 29u : (a0) == 0x102e812du ? 30u : (a0) == 0x102e8135u ? 31u : (a0) == 0x102e8146u ? 32u : (a0) == 0x102e8163u ? 33u : (a0) == 0x102e8188u ? 34u : (a0) == 0x102e818eu ? 35u : (a0) == 0x102e819du ? 36u : (a0) == 0x102e81a3u ? 37u : (a0) == 0x102e81dau ? 38u : (a0) == 0x102e82b7u ? 39u : (a0) == 0x102e82bdu ? 40u : (a0) == 0x102e82c7u ? 41u : (a0) == 0x102e82edu ? 42u : (a0) == 0x102e82f7u ? 43u : (a0) == 0x102e83bcu ? 44u : (a0) == 0x102e83c2u ? 45u : (a0) == 0x102e83ccu ? 46u : (a0) == 0x102e83d2u ? 47u : (a0) == 0x102e83d7u ? 48u : (a0) == 0x102e83e8u ? 49u : (a0) == 0x102e83eeu ? 50u : (a0) == 0x102e83f4u ? 51u : (a0) == 0x102e83f8u ? 52u : (a0) == 0x102e83fau ? 53u : (a0) == 0x102e83fcu ? 54u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_102e8031_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
