/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f017c */
#define XI_TYPED
#include "D3DX_png_set_dither_102f017c.h"
#include "D3DX_png_free_102f766d.h"
#include "D3DX_png_malloc_102f7637.h"

uintptr_t D3DX_png_set_dither(uint32_t pnx_entry, uintptr_t self, uintptr_t arg5, struct o_102f017c_3 *arg1, struct o_102f017c_4 *arg2, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t arg_0x10, uint32_t arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23431 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_n23432 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102f017c_v1049 *)(uintptr_t)(xi_my + (-12)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    uintptr_t l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_100669d0_v1636 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_n23431 l_18;
    struct o_n23432 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_102f017c_v1049 l_c;
    uint8_t l_5;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_34;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1014a460_v24 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint8_t *t20;
    uintptr_t t21;
    uint8_t *t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uint32_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uint32_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    uint32_t t95;
    uintptr_t t96;
    uint32_t t97;
    uint32_t t98;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102f0195;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102f019c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102f01aa;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102f01b8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102f01c4;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102f01cb;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102f01d5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            goto E_102f01e2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            goto E_102f01ea;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f01f5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f01f7;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f01fa;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0205;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f020c;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0227;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0235;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f023b;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0241;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f024d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0250;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0259;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0262;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0264;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0270;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f027d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f028c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0295;
        case 28:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f029a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f02a1;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f02a4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f02b0;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f02bd;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f02f4;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f02fe;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f030a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0324;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0378;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f037b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f03ae;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f03b6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f03c4;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f03d2;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0_4;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f03de;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102f03e7;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102f03ee;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f03f8;
        case 47:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30;
            goto E_102f0406;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30;
            goto E_102f040b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30;
            goto E_102f0418;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f0425;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f043f;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_102f044e;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0459;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0467;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f046a;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f04a0;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f04aa;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f04c7;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f04d2;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f04d5;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f04ea;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f04f8;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0506;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0513;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0526;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0536;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f053b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0542;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0547;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102f056b;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f0570;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f0582;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f058a;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f059d;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f05a1;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f05a7;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f05d1;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f05d6;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f05e3;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f05e8;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f05eb;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f05f8;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f05fc;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f060b;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f0616;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f061e;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0_4;
            goto E_102f062d;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f063a;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f0645;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f0650;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f065b;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102f0664;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102f066a;
        case 94:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102f0675;
        case 95:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102f0677;
        case 96:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f0688;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_102f0697;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f06b3;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f06d0;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f06d6;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f06ff;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f071c;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0731;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0734;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0747;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f075c;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f075e;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f076e;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f0783;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f078f;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f079b;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f07ab;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30;
            loc_28 = l_28.f_0_4;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
            goto E_102f07bd;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f07c8;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102f07ca;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_esi;
    l_40.f_0 = in_edi;
    t1 = arg1->f_60;
    t2 = arg_0xc;
    arg1->f_60 = (uint32_t)(t1 | 0x40u);
    t3 = arg_0x18;
    if (t3 != 0u)
    {
        eax = (uint32_t)in_eax;
        ecx = self;
        edx = (uint32_t)in_edx;
        esi = t2;
    }
    else
    {
        esi = t2;
    E_102f0195:;
        l_44.f_0 = esi;
        l_48.f_0 = (uintptr_t)arg1;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t4 = (uint32_t)(XI_AT(-76) D3DX_png_malloc((struct o_102bc97e_7 *)arg1, (void *)esi, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        t5 = (uint32_t)(*out_edx);
        eax = t4;
        edx = t5;
    E_102f019c:;
        arg1->f_178 = (uint8_t *)((struct x_menu_conf1 *)eax);
        if (((int32_t)esi) <= 0)
        {
            eax = 0u;
            ecx = l_44.f_0;
            goto L_102f01b8;
        }
        eax = 0u;
    L_102f01aa:;
    E_102f01aa:;
        t6 = (uintptr_t)arg1->f_178;
        *(uint8_t *)(eax + t6) = (uint8_t)((uint8_t)eax);
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
        {
            eax = (uint32_t)eax + 1u;
            goto L_102f01aa;
        }
        eax = (uint32_t)eax + 1u;
        ecx = t6;
    }
L_102f01b8:;
E_102f01b8:;
    if (((int32_t)esi) > ((int32_t)arg_0x10))
    {
    E_102f01c4:;
        l_44.f_0 = esi;
        l_48.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = (XI_AT(-76) D3DX_png_malloc((struct o_102bc97e_7 *)arg1, (void *)esi, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    E_102f01cb:;
        if (arg5 == 0)
        {
        E_102f03ee:;
            l_4c.f_0 = esi;
            l_50.f_0 = (uintptr_t)arg1;
            l_1c.f_0 = eax;
            *out_eax = eax;
            *out_ecx = ecx;
            t33 = (uint32_t)(XI_AT(-84) D3DX_png_malloc((struct o_102bc97e_7 *)arg1, (void *)esi, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            t34 = (*out_ecx);
            eax = t33;
            ecx = t34;
        E_102f03f8:;
            l_30 = eax;
            if (((int32_t)esi) <= 0)
            {
                edx = eax;
                loc_30 = eax;
                eax = 0u;
            }
            else
            {
                edx = eax;
                loc_30 = eax;
            E_102f0406:;
                eax = 0u;
                edi = (uint32_t)l_1c.f_0 - (uint32_t)edx;
            L_102f040b:;
            E_102f040b:;
                ((uint8_t *)edx)[(int32_t)((uint32_t)eax + (uint32_t)edi)] = (uint8_t)((uint8_t)eax);
                ((uint8_t *)edx)[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)eax);
                if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
                {
                    eax = (uint32_t)eax + 1u;
                    loc_30 = l_30;
                    goto L_102f040b;
                }
                ecx = (uintptr_t)(&((uint8_t *)edx)[(int32_t)((uint32_t)eax)]);
                eax = (uint32_t)eax + 1u;
                loc_30 = l_30;
            }
        E_102f0418:;
            l_44.f_0 = 0xc04u;
            l_48.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            *out_edx = edx;
            t35 = (uint32_t)(XI_AT(-76) D3DX_png_malloc((struct o_102bc97e_7 *)arg1, (void *)(intptr_t)0xc04u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
            t36 = (*out_edx);
            eax = t35;
            edx = t36;
        E_102f0425:;
            l_18.f_0_4 = (uintptr_t)((uintptr_t *)eax);
            t37 = arg_0xc;
            t38 = (uintptr_t)((uintptr_t *)eax);
            edi = t38;
            eax = 0u;
            ecx = 0x301u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_10.f_0 = 0x60u;
            ebx = t37;
            loc_10 = 0x60u;
            loc_c = l_c.f_0_4;
        L_102f043f:;
        E_102f043f:;
            l_c.f_0_4 = 0u;
            if (((int32_t)((uint32_t)ebx - 1u)) > 0)
            {
            E_102f044e:;
                l_20.f_0 = (uintptr_t)(&arg2->f_2_1);
                ecx = (uintptr_t)(&arg2->f_2_1);
                loc_c = 0u;
                loc_20 = (uintptr_t)(&arg2->f_2_1);
            L_102f0459:;
            E_102f0459:;
                l_2c.f_0 = (uint32_t)((uint32_t)loc_c + 1u);
                l_14.f_0_4 = (uint32_t)((uint32_t)loc_c + 1u);
                if (((int32_t)((uint32_t)loc_c + 1u)) >= ((int32_t)ebx))
                {
                    eax = (uint32_t)loc_c + 1u;
                }
                else
                {
                    loc_2c = (uint32_t)loc_c + 1u;
                    loc_14 = (uint32_t)loc_c + 1u;
                E_102f0467:;
                    edi = (uint32_t)ecx + 2u;
                L_102f046a:;
                E_102f046a:;
                    t39 = ((uint8_t *)ecx)[-2] - ((uint8_t *)edi)[-1];
                    t40 = (((t39 ^ ((uint32_t)(((int32_t)(((uint8_t *)ecx)[-2] - ((uint8_t *)edi)[-1])) >> 0x1fu))) + (((*((uint8_t *)ecx)) - ((uint8_t *)edi)[1]) ^ ((uint32_t)(((int32_t)((*((uint8_t *)ecx)) - ((uint8_t *)edi)[1])) >> 0x1fu)))) - ((uint32_t)(((int32_t)((*((uint8_t *)ecx)) - ((uint8_t *)edi)[1])) >> 0x1fu))) - ((uint32_t)(((int32_t)(((uint8_t *)ecx)[-2] - ((uint8_t *)edi)[-1])) >> 0x1fu));
                    if (((int32_t)((t40 + ((((uint8_t *)ecx)[-1] - (*((uint8_t *)edi))) ^ ((uint32_t)(((int32_t)(((uint8_t *)ecx)[-1] - (*((uint8_t *)edi)))) >> 0x1fu)))) - ((uint32_t)(((int32_t)(((uint8_t *)ecx)[-1] - (*((uint8_t *)edi)))) >> 0x1fu)))) > ((int32_t)loc_10))
                    {
                        edx = (uint32_t)(((int32_t)(((uint8_t *)ecx)[-1] - (*((uint8_t *)edi)))) >> 0x1fu);
                    }
                    else
                    {
                        eax = ((((uint8_t *)ecx)[-1] - (*((uint8_t *)edi))) ^ ((uint32_t)(((int32_t)(((uint8_t *)ecx)[-1] - (*((uint8_t *)edi)))) >> 0x1fu))) - ((uint32_t)(((int32_t)(((uint8_t *)ecx)[-1] - (*((uint8_t *)edi)))) >> 0x1fu));
                        edx = (uint32_t)(((int32_t)(((uint8_t *)ecx)[-1] - (*((uint8_t *)edi)))) >> 0x1fu);
                        esi = (t40 + ((((uint8_t *)ecx)[-1] - (*((uint8_t *)edi))) ^ ((uint32_t)(((int32_t)(((uint8_t *)ecx)[-1] - (*((uint8_t *)edi)))) >> 0x1fu)))) - ((uint32_t)(((int32_t)(((uint8_t *)ecx)[-1] - (*((uint8_t *)edi)))) >> 0x1fu));
                    E_102f04a0:;
                        l_44.f_0 = 8u;
                        l_48.f_0 = (uintptr_t)arg1;
                        *out_eax = eax;
                        t41 = (uint32_t)(XI_AT(-76) D3DX_png_malloc((struct o_102bc97e_7 *)arg1, (void *)(intptr_t)8u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
                        eax = t41;
                    E_102f04aa:;
                        t42 = ((uintptr_t *)l_18.f_0_4)[(int32_t)((uint32_t)esi)];
                        t43 = l_18.f_0_4;
                        ((struct o_102be32b_v972 *)eax)->f_0 = t42;
                        t44 = l_c.f_0_1;
                        ((struct o_102be32b_v972 *)eax)->f_4 = (uint8_t)((uint8_t)t44);
                        t45 = l_14.f_0_1;
                        ((struct o_102be32b_v972 *)eax)->f_5 = (uint8_t)((uint8_t)t45);
                        ((uintptr_t *)t43)[(int32_t)((uint32_t)esi)] = (uintptr_t)((struct o_102be32b_v972 *)eax);
                        ecx = l_20.f_0;
                        edx = (((uint32_t)t42 | t44) & 0xffffff00u) | t45;
                        loc_10 = l_10.f_0;
                        loc_c = l_c.f_0_4;
                        loc_20 = l_20.f_0;
                        loc_2c = l_2c.f_0;
                        loc_14 = l_14.f_0_4;
                    }
                E_102f04c7:;
                    l_14.f_0_4 = (uint32_t)((uint32_t)loc_14 + 1u);
                    if (((int32_t)((uint32_t)loc_14 + 1u)) < ((int32_t)ebx))
                    {
                        edi = (uint32_t)edi + 3u;
                        loc_14 = (uint32_t)loc_14 + 1u;
                        goto L_102f046a;
                    }
                E_102f04d2:;
                    eax = loc_2c;
                }
            E_102f04d5:;
                l_c.f_0_4 = eax;
                l_20.f_0 = (uint32_t)((uint32_t)ecx + 3u);
                if (((int32_t)eax) < ((int32_t)((uint32_t)ebx - 1u)))
                {
                    loc_c = eax;
                    loc_20 = (uint32_t)ecx + 3u;
                    ecx = (uint32_t)ecx + 3u;
                    goto L_102f0459;
                }
            }
        E_102f04ea:;
            l_c.f_0_4 = 0u;
            if (((int32_t)loc_10) < 0)
            {
                loc_c = 0u;
                goto L_102f05f8;
            }
            ecx = 0u;
            loc_c = 0u;
        L_102f04f8:;
        E_102f04f8:;
            if (((uintptr_t *)l_18.f_0_4)[(int32_t)((uint32_t)ecx)] == 0)
            {
                goto L_102f05eb;
            }
            eax = ((uintptr_t *)l_18.f_0_4)[(int32_t)((uint32_t)ecx)];
        E_102f0506:;
            l_24.f_0 = eax;
            esi = (uintptr_t)(&arg2->a_0_3[(int32_t)((uint32_t)ebx)]);
            loc_24 = eax;
        L_102f0513:;
        E_102f0513:;
            if (((int32_t)(*(uint8_t *)(l_1c.f_0 + (intptr_t)(int32_t)((struct o_10005a40_v6148 *)eax)->f_4))) >= ((int32_t)ebx))
            {
                edx = ((struct o_10005a40_v6148 *)eax)->f_4;
            }
            else
            {
                edx = ((struct o_10005a40_v6148 *)eax)->f_4;
                edi = l_1c.f_0;
            E_102f0526:;
                if (((int32_t)((uint8_t *)edi)[((struct o_1004e8d0_v14844 *)eax)->f_5]) < ((int32_t)ebx))
                {
                    ecx = ((struct o_1004e8d0_v14844 *)eax)->f_5;
                E_102f0536:;
                    if (!((uint32_t)ebx & 1u))
                    {
                    E_102f0542:;
                        l_2c.f_0 = edx;
                        eax = ecx;
                        loc_2c = edx;
                    }
                    else
                    {
                    E_102f053b:;
                        l_2c.f_0 = ecx;
                        eax = edx;
                        loc_2c = ecx;
                    }
                E_102f0547:;
                    l_28.f_0_4 = (uintptr_t)((uint8_t *)eax);
                    l_20.f_0 = (uint32_t)((uint32_t)esi - 3u);
                    t46 = l_1c.f_0;
                    t47 = ((uint8_t *)eax)[(int32_t)((uint32_t)l_1c.f_0)];
                    t48 = esi;
                    esi = (uint32_t)t48 - 3u;
                    edi = (uintptr_t)(&arg2->a_0_3[(int32_t)t47]);
                    ((struct o_1014a460_v24 *)edi)->f_0_2 = (uint16_t)((struct o_1014a460_v24 *)esi)->f_0_2;
                    ((struct o_1014a460_v24 *)edi)->f_0_1 = (uint8_t)((struct o_1014a460_v24 *)esi)->f_0_1;
                    t49 = arg_0x18;
                    if (t49 != 0u)
                    {
                        eax = (uintptr_t)(&((uint8_t *)eax)[(int32_t)((uint32_t)t46)]);
                        ecx = t46;
                        ebx = (uint32_t)ebx - 1u;
                    }
                    else
                    {
                        eax = (uintptr_t)(&((uint8_t *)eax)[(int32_t)((uint32_t)t46)]);
                        ecx = t46;
                        ebx = (uint32_t)ebx - 1u;
                    E_102f056b:;
                        t50 = arg_0xc;
                        if (((int32_t)t50) <= 0)
                        {
                            goto L_102f05a7;
                        }
                        edi = 0u;
                    L_102f0570:;
                    E_102f0570:;
                        if (arg1->f_178[(int32_t)((uint32_t)edi)] == (*((uint8_t *)eax)))
                        {
                            esi = (uintptr_t)(&arg1->f_178[(int32_t)((uint32_t)edi)]);
                        E_102f0582:;
                            *((uint8_t *)esi) = (uint8_t)((uint8_t *)ecx)[(int32_t)((uint32_t)l_2c.f_0)];
                        }
                    E_102f058a:;
                        if (arg1->f_178[(int32_t)((uint32_t)edi)] == ebx)
                        {
                            edx = arg1->f_178[(int32_t)((uint32_t)edi)];
                            esi = (uintptr_t)(&arg1->f_178[(int32_t)((uint32_t)edi)]);
                        E_102f059d:;
                            *((uint8_t *)esi) = (uint8_t)(*((uint8_t *)eax));
                        }
                    E_102f05a1:;
                        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg_0xc))
                        {
                            edi = (uint32_t)edi + 1u;
                            goto L_102f0570;
                        }
                    }
                L_102f05a7:;
                E_102f05a7:;
                    l_2c.f_0 = ebx;
                    t51 = ((uint8_t *)l_30)[(int32_t)((uint32_t)ebx)];
                    t52 = l_30;
                    *(uint8_t *)(ecx + t51) = (uint8_t)(*((uint8_t *)eax));
                    t53 = ((uint8_t *)t52)[(int32_t)((uint32_t)l_2c.f_0)];
                    t54 = l_2c.f_0;
                    ((uint8_t *)t52)[*((uint8_t *)eax)] = (uint8_t)((uint8_t)t53);
                    t55 = l_20.f_0;
                    *((uint8_t *)eax) = (uint8_t)((uint8_t)t54);
                    ((uint8_t *)t52)[(int32_t)((uint32_t)t54)] = (uint8_t)l_28.f_0_1;
                    eax = l_24.f_0;
                    edx = ((uint32_t)t51 & 0xffffff00u) | t53;
                    ebx = t54;
                    esi = t55;
                    loc_10 = l_10.f_0;
                    loc_c = l_c.f_0_4;
                }
            }
        E_102f05d1:;
            if (((int32_t)ebx) <= ((int32_t)arg_0x10))
            {
                goto L_102f05f8;
            }
        E_102f05d6:;
            l_24.f_0 = ((struct o_10005a40_v6146 *)eax)->f_0;
            if (((struct o_10005a40_v6146 *)eax)->f_0 != 0)
            {
                loc_24 = ((struct o_10005a40_v6146 *)eax)->f_0;
                eax = ((struct o_10005a40_v6146 *)eax)->f_0;
                goto L_102f0513;
            }
        E_102f05e3:;
            if (((int32_t)ebx) <= ((int32_t)arg_0x10))
            {
                goto L_102f05f8;
            }
        E_102f05e8:;
            ecx = loc_c;
        L_102f05eb:;
        E_102f05eb:;
            l_c.f_0_4 = (uint32_t)((uint32_t)ecx + 1u);
            if (((int32_t)((uint32_t)ecx + 1u)) <= ((int32_t)loc_10))
            {
                loc_c = (uint32_t)ecx + 1u;
                ecx = (uint32_t)ecx + 1u;
                goto L_102f04f8;
            }
            loc_c = (uint32_t)ecx + 1u;
        L_102f05f8:;
        E_102f05f8:;
            l_c.f_0_4 = 0u;
            loc_c = 0u;
        L_102f05fc:;
        E_102f05fc:;
            if (((uintptr_t *)l_18.f_0_4)[(int32_t)((uint32_t)loc_c)] == 0)
            {
                eax = ((uintptr_t *)l_18.f_0_4)[(int32_t)((uint32_t)loc_c)];
                ecx = loc_c;
                esi = (uintptr_t)(&((uintptr_t *)l_18.f_0_4)[(int32_t)((uint32_t)loc_c)]);
                goto L_102f061e;
            }
            eax = ((uintptr_t *)l_18.f_0_4)[(int32_t)((uint32_t)loc_c)];
            ecx = loc_c;
            esi = (uintptr_t)(&((uintptr_t *)l_18.f_0_4)[(int32_t)((uint32_t)loc_c)]);
        L_102f060b:;
        E_102f060b:;
            l_44.f_0 = (uintptr_t)((struct o_100013c0_t3 *)eax);
            l_48.f_0 = (uintptr_t)arg1;
            t56 = ((struct o_100013c0_t3 *)eax)->f_0;
            (XI_AT(-76) D3DX_png_free((uintptr_t)arg1, (uintptr_t)((struct o_100013c0_t3 *)eax), (*out_eax), ecx, edx, &pnx_callee_eax, out_ecx, out_edx));
            t57 = (*out_edx);
            edx = t57;
            edi = t56;
        E_102f0616:;
            if (edi != 0)
            {
                eax = edi;
                ecx = l_44.f_0;
                loc_10 = l_10.f_0;
                loc_c = l_c.f_0_4;
                goto L_102f060b;
            }
            eax = edi;
            ecx = l_44.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0_4;
        L_102f061e:;
        E_102f061e:;
            t58 = ((struct o_100013c0_t3 *)esi)->f_0;
            ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
            t59 = l_c.f_0_4;
            l_c.f_0_4 = (uint32_t)((uint32_t)t59 + 1u);
            if (((int32_t)((uint32_t)t59 + 1u)) < 769)
            {
                loc_10 = l_10.f_0;
                loc_c = (uint32_t)t59 + 1u;
                goto L_102f05fc;
            }
            loc_c = (uint32_t)t59 + 1u;
        E_102f062d:;
            t60 = l_10.f_0;
            l_10.f_0 = (uint32_t)((uint32_t)t60 + 0x60u);
            if (((int32_t)ebx) > ((int32_t)arg_0x10))
            {
                loc_10 = (uint32_t)t60 + 0x60u;
                goto L_102f043f;
            }
        E_102f063a:;
            t61 = l_18.f_0_4;
            l_44.f_0 = t61;
            l_48.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            t62 = (uint32_t)(XI_AT(-76) D3DX_png_free((uintptr_t)arg1, t61, (*out_eax), ecx, edx, &pnx_callee_eax, out_ecx, out_edx));
            t63 = (*out_ecx);
            t64 = (uint32_t)(*out_edx);
            eax = t62;
            ecx = t63;
            edx = t64;
        E_102f0645:;
            t65 = l_30;
            l_4c.f_0 = t65;
            l_50.f_0 = (uintptr_t)arg1;
            *out_eax = eax;
            t66 = (uint32_t)(XI_AT(-84) D3DX_png_free((uintptr_t)arg1, t65, (*out_eax), ecx, edx, &pnx_callee_eax, out_ecx, out_edx));
            t67 = (*out_ecx);
            t68 = (uint32_t)(*out_edx);
            eax = t66;
            ecx = t67;
            edx = t68;
        E_102f0650:;
            t69 = l_1c.f_0;
            l_54.f_0 = t69;
            l_58.f_0 = (uintptr_t)arg1;
            (XI_AT(-92) D3DX_png_free((uintptr_t)arg1, t69, (*out_eax), ecx, edx, &pnx_callee_eax, out_ecx, out_edx));
            t70 = (*out_ecx);
            t71 = (uint32_t)(*out_edx);
            ecx = t70;
            edx = t71;
        E_102f065b:;
        }
        else
        {
        E_102f01d5:;
            l_10.f_0 = eax;
            if (((int32_t)esi) <= 0)
            {
                loc_10 = eax;
                goto L_102f01ea;
            }
            ecx = eax;
            loc_10 = eax;
            eax = 0u;
        L_102f01e2:;
        E_102f01e2:;
            *(uint8_t *)(eax + ecx) = (uint8_t)((uint8_t)eax);
            if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
            {
                eax = (uint32_t)eax + 1u;
                loc_10 = l_10.f_0;
                goto L_102f01e2;
            }
            loc_10 = l_10.f_0;
        L_102f01ea:;
        E_102f01ea:;
            l_c.f_0_4 = (uint32_t)((uint32_t)esi - 1u);
            if (((int32_t)((uint32_t)esi - 1u)) < ((int32_t)arg_0x10))
            {
                loc_c = (uint32_t)esi - 1u;
                loc_2c = l_2c.f_0;
            }
            else
            {
                ecx = (uint32_t)esi - 1u;
                loc_c = (uint32_t)esi - 1u;
            E_102f01f5:;
                loc_2c = l_2c.f_0;
            L_102f01fa:;
            E_102f01fa:;
                l_28.f_0_4 = 1u;
                if (((int32_t)ecx) <= 0)
                {
                    goto L_102f0250;
                }
            E_102f0205:;
                l_2c.f_0 = ecx;
                eax = (uint32_t)loc_10 + 1u;
                loc_28 = 1u;
                loc_2c = ecx;
            L_102f020c:;
            E_102f020c:;
                t10 = *((uint8_t *)eax);
                t11 = ((uint8_t *)eax)[-1];
                l_5 = (uint8_t)((uint8_t)t11);
                if (((uint16_t *)arg5)[(uint8_t)t11] >= ((uint16_t *)arg5)[(uint8_t)t10])
                {
                    ecx = arg5;
                    edx = ((uint16_t *)arg5)[(uint8_t)t11];
                }
                else
                {
                    edx = ((uint16_t *)arg5)[(uint8_t)t11];
                E_102f0227:;
                    l_28.f_0_4 = 0u;
                    t12 = *((uint8_t *)eax);
                    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t12);
                    t13 = l_5;
                    *((uint8_t *)eax) = (uint8_t)((uint8_t)t13);
                    ecx = (((uint32_t)arg5 | t12) & 0xffffff00u) | t13;
                    loc_10 = l_10.f_0;
                    loc_c = l_c.f_0_4;
                    loc_28 = l_28.f_0_4;
                    loc_2c = l_2c.f_0;
                }
            E_102f0235:;
                l_2c.f_0 = (uint32_t)((uint32_t)loc_2c - 1u);
                if (loc_2c != 1u)
                {
                    eax = (uint32_t)eax + 1u;
                    loc_2c = (uint32_t)loc_2c - 1u;
                    goto L_102f020c;
                }
                loc_2c = (uint32_t)loc_2c - 1u;
            E_102f023b:;
                if (loc_28 != 0)
                {
                    goto L_102f024d;
                }
            E_102f0241:;
                l_c.f_0_4 = (uint32_t)((uint32_t)loc_c - 1u);
                if (((int32_t)((uint32_t)loc_c - 1u)) >= ((int32_t)arg_0x10))
                {
                    ecx = (uint32_t)loc_c - 1u;
                    loc_c = (uint32_t)loc_c - 1u;
                    goto L_102f01f7;
                }
                loc_c = (uint32_t)loc_c - 1u;
            L_102f024d:;
            E_102f024d:;
            }
        L_102f0250:;
        E_102f0250:;
            t14 = arg_0x18;
            if (t14 == 0u)
            {
                eax = esi;
            E_102f029a:;
                t16 = arg_0x10;
                if (((int32_t)t16) <= 0)
                {
                    ecx = 0u;
                    edx = 0u;
                }
                else
                {
                E_102f02a1:;
                    l_14.f_0_4 = (uintptr_t)arg2;
                    edx = 0u;
                    loc_14 = (uintptr_t)arg2;
                L_102f02a4:;
                E_102f02a4:;
                    if (((int32_t)(*(uint8_t *)(edx + loc_10))) < ((int32_t)arg_0x10))
                    {
                        ecx = *(uint8_t *)(edx + loc_10);
                        goto L_102f02f4;
                    }
                L_102f02b0:;
                E_102f02b0:;
                    if (((int32_t)(*(uint8_t *)(eax + loc_10 - 1))) >= ((int32_t)arg_0x10))
                    {
                        eax = (uint32_t)eax - 1u;
                        goto L_102f02b0;
                    }
                    eax = (uint32_t)eax - 1u;
                E_102f02bd:;
                    t17 = (struct o_1014a460_v24 *)(&arg2->a_0_3[(int32_t)((uint32_t)eax)]);
                    esi = (uintptr_t)t17;
                    edi = (uintptr_t)(&l_c);
                    ((struct o_102f017c_v1049 *)edi)->f_0_2 = (uint16_t)((struct o_1014a460_v24 *)esi)->f_0_2;
                    ((struct o_102f017c_v1049 *)edi)->f_0_1 = (uint8_t)((struct o_1014a460_v24 *)esi)->f_0_1;
                    t18 = l_14.f_0_4;
                    esi = t18;
                    edi = (uintptr_t)t17;
                    ((struct o_1014a460_v24 *)edi)->f_0_2 = (uint16_t)((struct o_1014a460_v24 *)esi)->f_0_2;
                    ((struct o_1014a460_v24 *)edi)->f_0_1 = (uint8_t)((struct o_1014a460_v24 *)esi)->f_0_1;
                    t19 = l_14.f_0_4;
                    esi = (uintptr_t)(&l_c);
                    edi = t19;
                    ((struct o_1014a460_v24 *)edi)->f_0_2 = (uint16_t)((struct o_102f017c_v1049 *)esi)->f_0_2;
                    ((struct o_1014a460_v24 *)edi)->f_0_1 = (uint8_t)((struct o_102f017c_v1049 *)esi)->f_0_1;
                    arg1->f_178[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)edx);
                    t20 = arg1->f_178;
                    t21 = arg_0xc;
                    t20[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)eax);
                    ecx = (uintptr_t)t20;
                    esi = t21;
                    loc_10 = l_10.f_0;
                    loc_c = l_c.f_0_4;
                    loc_2c = l_2c.f_0;
                    loc_14 = l_14.f_0_4;
                L_102f02f4:;
                E_102f02f4:;
                    l_14.f_0_4 = (uint32_t)((uint32_t)loc_14 + 3u);
                    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)arg_0x10))
                    {
                        edx = (uint32_t)edx + 1u;
                        loc_14 = (uint32_t)loc_14 + 3u;
                        goto L_102f02a4;
                    }
                    edx = (uint32_t)edx + 1u;
                }
            E_102f02fe:;
                l_c.f_0_4 = 0u;
                if (((int32_t)esi) <= 0)
                {
                    goto L_102f03de;
                }
                loc_c = 0u;
            L_102f030a:;
            E_102f030a:;
                t22 = &arg1->f_178[(int32_t)((uint32_t)loc_c)];
                l_20.f_0 = (uintptr_t)t22;
                if (((int32_t)(*t22)) < ((int32_t)arg_0x10))
                {
                    eax = *t22;
                    ecx = loc_c;
                }
                else
                {
                    eax = *t22;
                    loc_20 = (uintptr_t)t22;
                E_102f0324:;
                    t23 = *(uint8_t *)((unsigned char *)arg2 + 1 + ((int32_t)((uint32_t)eax)) * 3);
                    l_24.f_0 = t23;
                    t24 = (uint32_t)t23 - arg2->f_1_1;
                    l_2c.f_0 = 0u;
                    t25 = *(uint8_t *)((unsigned char *)arg2 + 2 + ((int32_t)((uint32_t)eax)) * 3);
                    t26 = arg2->a_0_3[(int32_t)((uint32_t)eax)].f_0_1;
                    l_28.f_0_4 = t25;
                    t27 = (((((t24 ^ ((uint32_t)(((int32_t)((uint32_t)t23 - arg2->f_1_1)) >> 0x1fu))) + (((uint32_t)t25 - arg2->f_2_1) ^ ((uint32_t)(((int32_t)((uint32_t)t25 - arg2->f_2_1)) >> 0x1fu)))) - ((uint32_t)(((int32_t)((uint32_t)t23 - arg2->f_1_1)) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)t25 - arg2->f_2_1)) >> 0x1fu))) + (((uint32_t)t26 - arg2->a_0_3[0].f_0_1) ^ ((uint32_t)(((int32_t)((uint32_t)t26 - arg2->a_0_3[0].f_0_1)) >> 0x1fu)))) - ((uint32_t)(((int32_t)((uint32_t)t26 - arg2->a_0_3[0].f_0_1)) >> 0x1fu));
                    t28 = arg_0x10;
                    l_30 = t26;
                    l_14.f_0_4 = 1u;
                    if (((int32_t)t28) <= 1)
                    {
                        ecx = t27;
                        edx = (uint32_t)(((int32_t)((uint32_t)t26 - arg2->a_0_3[0].f_0_1)) >> 0x1fu);
                        loc_2c = 0u;
                    }
                    else
                    {
                        ecx = t27;
                        loc_28 = t25;
                        loc_24 = t23;
                        loc_30 = t26;
                    E_102f0378:;
                        edi = (uintptr_t)(&arg2->p_4);
                        loc_2c = 0u;
                        loc_14 = 1u;
                    L_102f037b:;
                    E_102f037b:;
                        t29 = (uint32_t)loc_30 - ((uint8_t *)edi)[-1];
                        t30 = (((((t29 ^ ((uint32_t)(((int32_t)((uint32_t)loc_30 - ((uint8_t *)edi)[-1])) >> 0x1fu))) + (((uint32_t)loc_28 - ((uint8_t *)edi)[1]) ^ ((uint32_t)(((int32_t)((uint32_t)loc_28 - ((uint8_t *)edi)[1])) >> 0x1fu)))) - ((uint32_t)(((int32_t)((uint32_t)loc_28 - ((uint8_t *)edi)[1])) >> 0x1fu))) - ((uint32_t)(((int32_t)((uint32_t)loc_30 - ((uint8_t *)edi)[-1])) >> 0x1fu))) + (((uint32_t)loc_24 - (*((uint8_t *)edi))) ^ ((uint32_t)(((int32_t)((uint32_t)loc_24 - (*((uint8_t *)edi)))) >> 0x1fu)))) - ((uint32_t)(((int32_t)((uint32_t)loc_24 - (*((uint8_t *)edi)))) >> 0x1fu));
                        if (((int32_t)t30) >= ((int32_t)ecx))
                        {
                            edx = (uint32_t)(((int32_t)((uint32_t)loc_24 - (*((uint8_t *)edi)))) >> 0x1fu);
                        }
                        else
                        {
                            edx = (uint32_t)(((int32_t)((uint32_t)loc_24 - (*((uint8_t *)edi)))) >> 0x1fu);
                            esi = t30;
                        E_102f03ae:;
                            l_2c.f_0 = loc_14;
                            ecx = esi;
                            loc_2c = loc_14;
                        }
                    E_102f03b6:;
                        l_14.f_0_4 = (uint32_t)((uint32_t)loc_14 + 1u);
                        if (((int32_t)((uint32_t)loc_14 + 1u)) < ((int32_t)arg_0x10))
                        {
                            edi = (uint32_t)edi + 3u;
                            loc_14 = (uint32_t)loc_14 + 1u;
                            goto L_102f037b;
                        }
                    }
                E_102f03c4:;
                    t31 = arg_0xc;
                    *((uint8_t *)loc_20) = (uint8_t)((uint8_t)loc_2c);
                    eax = (uintptr_t)((uint8_t *)loc_20);
                    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)loc_2c);
                    esi = t31;
                    loc_10 = l_10.f_0;
                    loc_c = l_c.f_0_4;
                    loc_2c = l_2c.f_0;
                }
            E_102f03d2:;
                l_c.f_0_4 = (uint32_t)((uint32_t)loc_c + 1u);
                if (((int32_t)((uint32_t)loc_c + 1u)) < ((int32_t)esi))
                {
                    loc_c = (uint32_t)loc_c + 1u;
                    goto L_102f030a;
                }
            }
            else
            {
                eax = esi;
            E_102f0259:;
                t15 = arg_0x10;
                if (((int32_t)t15) <= 0)
                {
                    ecx = 0u;
                }
                else
                {
                E_102f0262:;
                    ecx = 0u;
                    edx = (uintptr_t)arg2;
                L_102f0264:;
                E_102f0264:;
                    if (((int32_t)(*(uint8_t *)(ecx + loc_10))) < ((int32_t)arg_0x10))
                    {
                        goto L_102f028c;
                    }
                L_102f0270:;
                E_102f0270:;
                    if (((int32_t)(*(uint8_t *)(eax + loc_10 - 1))) >= ((int32_t)arg_0x10))
                    {
                        eax = (uint32_t)eax - 1u;
                        goto L_102f0270;
                    }
                    eax = (uint32_t)eax - 1u;
                E_102f027d:;
                    esi = (uintptr_t)(&arg2->a_0_3[(int32_t)((uint32_t)eax)]);
                    edi = (uintptr_t)((struct o_1014a460_v24 *)edx);
                    ((struct o_1014a460_v24 *)edi)->f_0_2 = (uint16_t)((struct o_102f017c_v1189 *)esi)->f_0_2;
                    ((struct o_1014a460_v24 *)edi)->f_0_1 = (uint8_t)((struct o_102f017c_v1189 *)esi)->f_0_1;
                    loc_10 = l_10.f_0;
                L_102f028c:;
                E_102f028c:;
                    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)arg_0x10))
                    {
                        ecx = (uint32_t)ecx + 1u;
                        edx = (uint32_t)edx + 3u;
                        goto L_102f0264;
                    }
                    ecx = (uint32_t)ecx + 1u;
                    edx = (uint32_t)edx + 3u;
                E_102f0295:;
                }
            }
        L_102f03de:;
        E_102f03de:;
            l_44.f_0 = loc_10;
            l_48.f_0 = (uintptr_t)arg1;
            (XI_AT(-76) D3DX_png_free((uintptr_t)arg1, loc_10, (*out_eax), ecx, edx, &pnx_callee_eax, out_ecx, out_edx));
            t32 = (uint32_t)(*out_edx);
            edx = t32;
        E_102f03e7:;
            ecx = l_44.f_0;
        }
    E_102f0664:;
        t72 = arg_0x10;
        arg_0xc = t72;
        esi = t72;
    }
E_102f066a:;
    t73 = arg1->f_104;
    if (t73 == 0)
    {
    E_102f0675:;
        arg1->f_104 = (uintptr_t)arg2;
    }
E_102f0677:;
    t74 = arg_0x18;
    arg1->f_108 = (uint16_t)((uint16_t)esi);
    if (t74 == 0u)
    {
        eax = (uintptr_t)(&arg1->f_104);
    }
    else
    {
    E_102f0688:;
        l_44.f_0 = 0x8000u;
        l_48.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)(&arg1->f_104);
        *out_edx = edx;
        t75 = (uint32_t)(XI_AT(-76) D3DX_png_malloc((struct o_102bc97e_7 *)arg1, (void *)(intptr_t)0x8000u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        t76 = (uint32_t)(*out_edx);
        eax = t75;
        edx = t76;
    E_102f0697:;
        arg1->f_174 = eax;
        l_4c.f_0 = 0x8000u;
        l_50.f_0 = (uintptr_t)arg1;
        t77 = eax;
        edi = t77;
        eax = 0u;
        ecx = 0x2000u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t78 = (XI_AT(-84) D3DX_png_malloc((struct o_102bc97e_7 *)l_50.f_0, (void *)l_4c.f_0, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
        t79 = (uint32_t)(*out_edx);
        eax = t78;
        edx = t79;
    E_102f06b3:;
        t80 = l_18.f_0_4;
        l_18.f_0_4 = 0u;
        t81 = arg_0xc;
        l_2c.f_0 = eax;
        t82 = eax;
        edi = t82;
        eax = 0xffffffffu;
        ecx = 0x2000u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (((int32_t)t81) > 0)
        {
        E_102f06d0:;
            ebx = (uintptr_t)(&arg2->f_2_1);
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0_4;
        L_102f06d6:;
        E_102f06d6:;
            l_1c.f_0 = 0u;
            t83 = (*((uint8_t *)ebx)) >> 3u;
            l_14.f_0_4 = t83;
            l_14.f_0_4 = (uint32_t)(-(uint32_t)t83);
            t84 = ((uint8_t *)ebx)[-1] >> 3u;
            l_20.f_0 = t84;
            l_20.f_0 = (uint32_t)(-(uint32_t)t84);
            t85 = -(((uint8_t *)ebx)[-2] >> 3u);
            l_28.f_0_4 = t85;
            loc_1c = 0u;
            loc_14 = -(uint32_t)t83;
            loc_20 = -(uint32_t)t84;
            loc_28 = t85;
        L_102f06ff:;
        E_102f06ff:;
            l_30 = (uint32_t)((uint32_t)loc_1c << 0xau);
            t86 = arg_0x18;
            arg_0x18 = 0u;
            l_24.f_0 = loc_20;
            edi = ((uint32_t)loc_28 ^ ((uint32_t)(((int32_t)loc_28) >> 0x1fu))) - ((uint32_t)(((int32_t)loc_28) >> 0x1fu));
            loc_30 = (uint32_t)loc_1c << 0xau;
            loc_24 = loc_20;
        L_102f071c:;
        E_102f071c:;
            t87 = ((uint32_t)edi + ((uint32_t)loc_24 ^ ((uint32_t)(((int32_t)loc_24) >> 0x1fu)))) - ((uint32_t)(((int32_t)loc_24) >> 0x1fu));
            l_34.f_0 = t87;
            l_10.f_0 = edi;
            if (((int32_t)edi) > ((int32_t)(((uint32_t)loc_24 ^ ((uint32_t)(((int32_t)loc_24) >> 0x1fu))) - ((uint32_t)(((int32_t)loc_24) >> 0x1fu)))))
            {
                loc_34 = t87;
                loc_10 = edi;
            }
            else
            {
                eax = ((uint32_t)loc_24 ^ ((uint32_t)(((int32_t)loc_24) >> 0x1fu))) - ((uint32_t)(((int32_t)loc_24) >> 0x1fu));
                loc_34 = t87;
            E_102f0731:;
                l_10.f_0 = eax;
                loc_10 = eax;
            }
        E_102f0734:;
            t88 = arg_0x10;
            t89 = arg_0x18;
            arg_0x10 = 0u;
            l_c.f_0_4 = loc_14;
            ecx = (t89 << 5u) | (uint32_t)loc_30;
            loc_c = loc_14;
        L_102f0747:;
        E_102f0747:;
            if (((int32_t)loc_10) > ((int32_t)(((uint32_t)loc_c ^ ((uint32_t)(((int32_t)loc_c) >> 0x1fu))) - ((uint32_t)(((int32_t)loc_c) >> 0x1fu)))))
            {
                eax = ((uint32_t)loc_c ^ ((uint32_t)(((int32_t)loc_c) >> 0x1fu))) - ((uint32_t)(((int32_t)loc_c) >> 0x1fu));
                edx = loc_10;
                esi = (uint32_t)arg_0x10 | (uint32_t)ecx;
            }
            else
            {
                eax = ((uint32_t)loc_c ^ ((uint32_t)(((int32_t)loc_c) >> 0x1fu))) - ((uint32_t)(((int32_t)loc_c) >> 0x1fu));
                esi = (uint32_t)arg_0x10 | (uint32_t)ecx;
            E_102f075c:;
                edx = eax;
            }
        E_102f075e:;
            if (((int32_t)(((uint32_t)eax + (uint32_t)edx) + loc_34)) >= ((int32_t)((uint8_t *)esi)[(int32_t)((uint32_t)l_2c.f_0)]))
            {
                edx = ((uint8_t *)esi)[(int32_t)((uint32_t)l_2c.f_0)];
            }
            else
            {
                eax = ((uint32_t)eax + (uint32_t)edx) + loc_34;
            E_102f076e:;
                t90 = l_2c.f_0;
                *(uint8_t *)(esi + t90) = (uint8_t)((uint8_t)eax);
                t91 = l_18.f_0_1;
                *(uint8_t *)(esi + arg1->f_174) = (uint8_t)((uint8_t)t91);
                edx = ((uint32_t)t90 & 0xffffff00u) | t91;
                loc_1c = l_1c.f_0;
                loc_14 = l_14.f_0_4;
                loc_20 = l_20.f_0;
                loc_28 = l_28.f_0_4;
                loc_30 = l_30;
                loc_24 = l_24.f_0;
                loc_34 = l_34.f_0;
                loc_10 = l_10.f_0;
                loc_c = l_c.f_0_4;
                loc_18 = l_18.f_0_4;
            }
        E_102f0783:;
            t92 = arg_0x10;
            arg_0x10 = (uint32_t)t92 + 1u;
            l_c.f_0_4 = (uint32_t)((uint32_t)loc_c + 1u);
            t93 = arg_0x10;
            if (((int32_t)t93) < 32)
            {
                loc_c = (uint32_t)loc_c + 1u;
                goto L_102f0747;
            }
        E_102f078f:;
            t94 = arg_0x18;
            arg_0x18 = t94 + 1u;
            l_24.f_0 = (uint32_t)((uint32_t)loc_24 + 1u);
            t95 = arg_0x18;
            if (((int32_t)t95) < 32)
            {
                loc_24 = (uint32_t)loc_24 + 1u;
                goto L_102f071c;
            }
        E_102f079b:;
            l_1c.f_0 = (uint32_t)((uint32_t)loc_1c + 1u);
            l_28.f_0_4 = (uint32_t)((uint32_t)loc_28 + 1u);
            if (((int32_t)((uint32_t)loc_1c + 1u)) < 32)
            {
                loc_1c = (uint32_t)loc_1c + 1u;
                loc_28 = (uint32_t)loc_28 + 1u;
                goto L_102f06ff;
            }
            loc_1c = (uint32_t)loc_1c + 1u;
        E_102f07ab:;
            l_18.f_0_4 = (uint32_t)((uint32_t)loc_18 + 1u);
            if (((int32_t)((uint32_t)loc_18 + 1u)) < ((int32_t)arg_0xc))
            {
                ebx = (uint32_t)ebx + 3u;
                loc_18 = (uint32_t)loc_18 + 1u;
                goto L_102f06d6;
            }
            eax = (uint32_t)loc_18 + 1u;
        }
    E_102f07bd:;
        t96 = l_2c.f_0;
        l_44.f_0 = t96;
        l_48.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        t97 = (uint32_t)(XI_AT(-76) D3DX_png_free((uintptr_t)arg1, t96, (*out_eax), ecx, edx, &pnx_callee_eax, out_ecx, out_edx));
        t98 = (uint32_t)(*out_edx);
        eax = t97;
        edx = t98;
    E_102f07c8:;
    }
E_102f07ca:;
    *out_ebx = l_38.f_0;
    *out_esi = l_3c.f_0;
    *out_edi = l_40.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_102f01f7:;
E_102f01f7:;
    goto L_102f01fa;
    return 0u;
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
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_5
#undef l_50
#undef l_54
#undef l_58
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_set_dither(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a15) D3DX_png_set_dither(((a0) == 0x102f0195u ? 1u : (a0) == 0x102f019cu ? 2u : (a0) == 0x102f01aau ? 3u : (a0) == 0x102f01b8u ? 4u : (a0) == 0x102f01c4u ? 5u : (a0) == 0x102f01cbu ? 6u : (a0) == 0x102f01d5u ? 7u : (a0) == 0x102f01e2u ? 8u : (a0) == 0x102f01eau ? 9u : (a0) == 0x102f01f5u ? 10u : (a0) == 0x102f01f7u ? 11u : (a0) == 0x102f01fau ? 12u : (a0) == 0x102f0205u ? 13u : (a0) == 0x102f020cu ? 14u : (a0) == 0x102f0227u ? 15u : (a0) == 0x102f0235u ? 16u : (a0) == 0x102f023bu ? 17u : (a0) == 0x102f0241u ? 18u : (a0) == 0x102f024du ? 19u : (a0) == 0x102f0250u ? 20u : (a0) == 0x102f0259u ? 21u : (a0) == 0x102f0262u ? 22u : (a0) == 0x102f0264u ? 23u : (a0) == 0x102f0270u ? 24u : (a0) == 0x102f027du ? 25u : (a0) == 0x102f028cu ? 26u : (a0) == 0x102f0295u ? 27u : (a0) == 0x102f029au ? 28u : (a0) == 0x102f02a1u ? 29u : (a0) == 0x102f02a4u ? 30u : (a0) == 0x102f02b0u ? 31u : (a0) == 0x102f02bdu ? 32u : (a0) == 0x102f02f4u ? 33u : (a0) == 0x102f02feu ? 34u : (a0) == 0x102f030au ? 35u : (a0) == 0x102f0324u ? 36u : (a0) == 0x102f0378u ? 37u : (a0) == 0x102f037bu ? 38u : (a0) == 0x102f03aeu ? 39u : (a0) == 0x102f03b6u ? 40u : (a0) == 0x102f03c4u ? 41u : (a0) == 0x102f03d2u ? 42u : (a0) == 0x102f03deu ? 43u : (a0) == 0x102f03e7u ? 44u : (a0) == 0x102f03eeu ? 45u : (a0) == 0x102f03f8u ? 46u : (a0) == 0x102f0406u ? 47u : (a0) == 0x102f040bu ? 48u : (a0) == 0x102f0418u ? 49u : (a0) == 0x102f0425u ? 50u : (a0) == 0x102f043fu ? 51u : (a0) == 0x102f044eu ? 52u : (a0) == 0x102f0459u ? 53u : (a0) == 0x102f0467u ? 54u : (a0) == 0x102f046au ? 55u : (a0) == 0x102f04a0u ? 56u : (a0) == 0x102f04aau ? 57u : (a0) == 0x102f04c7u ? 58u : (a0) == 0x102f04d2u ? 59u : (a0) == 0x102f04d5u ? 60u : (a0) == 0x102f04eau ? 61u : (a0) == 0x102f04f8u ? 62u : (a0) == 0x102f0506u ? 63u : (a0) == 0x102f0513u ? 64u : (a0) == 0x102f0526u ? 65u : (a0) == 0x102f0536u ? 66u : (a0) == 0x102f053bu ? 67u : (a0) == 0x102f0542u ? 68u : (a0) == 0x102f0547u ? 69u : (a0) == 0x102f056bu ? 70u : (a0) == 0x102f0570u ? 71u : (a0) == 0x102f0582u ? 72u : (a0) == 0x102f058au ? 73u : (a0) == 0x102f059du ? 74u : (a0) == 0x102f05a1u ? 75u : (a0) == 0x102f05a7u ? 76u : (a0) == 0x102f05d1u ? 77u : (a0) == 0x102f05d6u ? 78u : (a0) == 0x102f05e3u ? 79u : (a0) == 0x102f05e8u ? 80u : (a0) == 0x102f05ebu ? 81u : (a0) == 0x102f05f8u ? 82u : (a0) == 0x102f05fcu ? 83u : (a0) == 0x102f060bu ? 84u : (a0) == 0x102f0616u ? 85u : (a0) == 0x102f061eu ? 86u : (a0) == 0x102f062du ? 87u : (a0) == 0x102f063au ? 88u : (a0) == 0x102f0645u ? 89u : (a0) == 0x102f0650u ? 90u : (a0) == 0x102f065bu ? 91u : (a0) == 0x102f0664u ? 92u : (a0) == 0x102f066au ? 93u : (a0) == 0x102f0675u ? 94u : (a0) == 0x102f0677u ? 95u : (a0) == 0x102f0688u ? 96u : (a0) == 0x102f0697u ? 97u : (a0) == 0x102f06b3u ? 98u : (a0) == 0x102f06d0u ? 99u : (a0) == 0x102f06d6u ? 100u : (a0) == 0x102f06ffu ? 101u : (a0) == 0x102f071cu ? 102u : (a0) == 0x102f0731u ? 103u : (a0) == 0x102f0734u ? 104u : (a0) == 0x102f0747u ? 105u : (a0) == 0x102f075cu ? 106u : (a0) == 0x102f075eu ? 107u : (a0) == 0x102f076eu ? 108u : (a0) == 0x102f0783u ? 109u : (a0) == 0x102f078fu ? 110u : (a0) == 0x102f079bu ? 111u : (a0) == 0x102f07abu ? 112u : (a0) == 0x102f07bdu ? 113u : (a0) == 0x102f07c8u ? 114u : (a0) == 0x102f07cau ? 115u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102f017c_3 *)(uintptr_t)(a3), (struct o_102f017c_4 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
