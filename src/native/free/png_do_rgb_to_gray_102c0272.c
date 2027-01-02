/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c0272 */
#define XI_TYPED
#include "png_do_rgb_to_gray_102c0272.h"

uintptr_t png_do_rgb_to_gray(uint32_t pnx_entry, uintptr_t self, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uintptr_t arg_0x4, uint32_t arg_0x7, uintptr_t arg_0x8, uint32_t arg_0xb, uintptr_t arg_0xc, uint32_t arg_0xf, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    uint32_t l_1c;
    struct o_10005a40_v6146 l_18;
    uint32_t l_14;
    uint32_t l_10;
    struct o_10005a40_v6146 l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uint32_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uintptr_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            cf = in_cf;
            of = in_of;
            loc_18 = l_18.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            goto E_102c0291;
        case 2:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c02c5;
        case 3:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c02cf;
        case 4:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c02dc;
        case 5:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c02e5;
        case 6:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c02ef;
        case 7:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c02f2;
        case 8:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c031e;
        case 9:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0323;
        case 10:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0328;
        case 11:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0354;
        case 12:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c035c;
        case 13:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0361;
        case 14:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c036b;
        case 15:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c036e;
        case 16:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0385;
        case 17:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0389;
        case 18:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c038e;
        case 19:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c03b1;
        case 20:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c03b9;
        case 21:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c03be;
        case 22:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c03cb;
        case 23:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c03d8;
        case 24:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c03e3;
        case 25:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c03e6;
        case 26:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c040c;
        case 27:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0415;
        case 28:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c04bd;
        case 29:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c04d6;
        case 30:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c04d8;
        case 31:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c04df;
        case 32:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c04e2;
        case 33:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0506;
        case 34:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c050c;
        case 35:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0510;
        case 36:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0542;
        case 37:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0548;
        case 38:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c054b;
        case 39:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0555;
        case 40:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c055f;
        case 41:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c056c;
        case 42:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0575;
        case 43:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c057f;
        case 44:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0582;
        case 45:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c05ae;
        case 46:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c05b3;
        case 47:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c05b7;
        case 48:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c05ed;
        case 49:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c05f2;
        case 50:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c05fe;
        case 51:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0600;
        case 52:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0614;
        case 53:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0618;
        case 54:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c061c;
        case 55:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0642;
        case 56:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0647;
        case 57:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0654;
        case 58:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0661;
        case 59:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c066e;
        case 60:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0671;
        case 61:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c069b;
        case 62:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c06a4;
        case 63:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0750;
        case 64:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0772;
        case 65:
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0777;
        case 66:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c077f;
        case 67:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c0782;
        case 68:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c07a7;
        case 69:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c07ac;
        case 70:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c07b0;
        case 71:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c07e8;
        case 72:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            edi = in_edi;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            *out_edi = l_34.f_0;
            *out_esi = l_30.f_0;
            goto E_102c07eb;
        case 73:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = in_ebx;
            cf = in_cf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_2c.f_0;
            goto E_102c080f;
        default:
            break;
    }
    t1 = l_c.f_0;
    t2 = ((struct o_102c0272_13 *)arg_0x8)->f_0;
    if ((((struct o_102c0272_13 *)arg_0x8)->f_8 & 2u) == 0u)
    {
        loc_c = 0u;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102c0272_13 *)arg_0x8)->f_8;
        edx = arg_0x8;
        ebx = t2;
        loc_18 = t2;
    E_102c0291:;
        t3 = ((struct o_102c0272_11 *)arg_0x4)->f_22a;
        t4 = ((struct o_102c0272_11 *)arg_0x4)->f_22c;
        t5 = ((struct o_102c0272_11 *)arg_0x4)->f_22e;
        if (((uint8_t)ecx) != 2u)
        {
            esi = (uintptr_t)((struct o_102c0272_11 *)arg_0x4);
            edi = arg_0xc;
            loc_c = 0u;
            loc_1c = t3;
            loc_14 = t4;
            loc_10 = t5;
        }
        else
        {
            esi = (uintptr_t)((struct o_102c0272_11 *)arg_0x4);
            edi = arg_0xc;
            loc_1c = t3;
            loc_14 = t4;
            loc_10 = t5;
        E_102c02c5:;
            t6 = ((struct o_100d2220_v29 *)edx)->f_9;
            if (((uint8_t)t6) != 8u)
            {
                goto L_102c03be;
            }
        E_102c02cf:;
            t7 = ((struct o_10057d60_v64 *)esi)->f_168;
            if (t7 == 0u)
            {
                goto L_102c0361;
            }
        E_102c02dc:;
            t8 = ((struct o_100574a0_v106 *)esi)->f_16c;
            if (t8 == 0u)
            {
                goto L_102c0361;
            }
        E_102c02e5:;
            if (ebx == 0)
            {
                ecx = edi;
                loc_c = 0u;
                goto L_102c0548;
            }
            ecx = edi;
        E_102c02ef:;
            loc_c = 0u;
            loc_20 = ebx;
            loc_8 = l_8;
        L_102c02f2:;
        E_102c02f2:;
            t9 = ((struct o_102c0272_v560 *)esi)->f_16c;
            t10 = ((uint8_t *)((struct o_102c0272_v560 *)esi)->f_16c)[((struct o_102a6fa0_v1483 *)edi)->f_2];
            t11 = ((uint8_t *)((struct o_102c0272_v560 *)esi)->f_16c)[((struct o_102a6fa0_v1483 *)edi)->f_0];
            t12 = ((uint8_t *)((struct o_102c0272_v560 *)esi)->f_16c)[((struct o_102a6fa0_v1483 *)edi)->f_1];
            arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t10))) << 24);
            if (((uint8_t)((t11 << 0x10u) >> 0x10u)) != ((t12 << 0x18u) >> 0x18u))
            {
                edi = (uintptr_t)(&((struct o_102a6fa0_v1483 *)edi)->p_3);
                loc_8 = (((loc_8 & 0xff00ffffu) | (t11 << 0x10u)) & 0xffffffu) | (t12 << 0x18u);
                goto L_102c0328;
            }
            edx = (((uint32_t)t9 | t10) & 0xffffff00u) | ((uint8_t)((t11 << 0x10u) >> 0x10u));
            edi = (uintptr_t)(&((struct o_102a6fa0_v1483 *)edi)->p_3);
            loc_8 = (((loc_8 & 0xff00ffffu) | (t11 << 0x10u)) & 0xffffffu) | (t12 << 0x18u);
        E_102c031e:;
            if (((uint8_t)edx) != ((uint8_t)((uint32_t)arg_0x4 >> 24)))
            {
                goto L_102c0328;
            }
        E_102c0323:;
            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t *)edi)[-1];
        L_102c0354:;
        E_102c0354:;
            ((struct o_10001240_v247 *)ecx)->f_0 = (uint8_t)((uint8_t)edx);
            if (loc_20 != 1u)
            {
                ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
                loc_20 = (uint32_t)loc_20 - 1u;
                goto L_102c02f2;
            }
            ecx = (uintptr_t)(&((struct o_10001240_v247 *)ecx)->p_1);
        E_102c035c:;
        L_102c0542:;
        E_102c0542:;
            ebx = loc_18;
            edi = arg_0xc;
        L_102c0548:;
        E_102c0548:;
            edx = arg_0x8;
        }
    L_102c054b:;
    E_102c054b:;
        t35 = ((struct o_10065320_v1682 *)edx)->f_8;
        if (((uint8_t)t35) != 6u)
        {
            eax = 0xffu;
        }
        else
        {
        E_102c0555:;
            t36 = ((struct o_100d2220_v29 *)edx)->f_9;
            if (((uint8_t)t36) != 8u)
            {
                goto L_102c0647;
            }
        E_102c055f:;
            t37 = ((struct o_10057d60_v64 *)esi)->f_168;
            if (t37 == 0u)
            {
                goto L_102c05f2;
            }
        E_102c056c:;
            t38 = ((struct o_100574a0_v106 *)esi)->f_16c;
            if (t38 == 0u)
            {
                goto L_102c05f2;
            }
        E_102c0575:;
            if (ebx == 0)
            {
                eax = edi;
                goto L_102c07eb;
            }
            eax = edi;
        E_102c057f:;
            loc_24 = ebx;
        L_102c0582:;
        E_102c0582:;
            t39 = ((struct o_102c0272_v560 *)esi)->f_16c;
            arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t *)t39)[((struct o_102a6fa0_v1483 *)eax)->f_0])) << 24);
            arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t *)t39)[((struct o_102a6fa0_v1483 *)eax)->f_1])) << 24);
            t40 = ((uint8_t *)t39)[((struct o_102a6fa0_v1483 *)eax)->f_2];
            arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t40))) << 24);
            if (((uint8_t)((uint32_t)arg_0x4 >> 24)) != ((uint8_t)((uint32_t)arg_0xc >> 24)))
            {
                eax = (uintptr_t)(&((struct o_102a6fa0_v1483 *)eax)->p_3);
                goto L_102c05b3;
            }
            eax = (uintptr_t)(&((struct o_102a6fa0_v1483 *)eax)->p_3);
            ecx = (((uint32_t)t39 | t40) & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x4 >> 24));
        E_102c05ae:;
            if (((uint8_t)ecx) == ((uint8_t)((uint32_t)arg_0x8 >> 24)))
            {
                goto L_102c05b7;
            }
        L_102c05b3:;
        E_102c05b3:;
            loc_c = (uint32_t)loc_c | 1u;
        L_102c05b7:;
        E_102c05b7:;
            t41 = (uint8_t)((uint32_t)arg_0x8 >> 24);
            t42 = (uint8_t)((uint32_t)arg_0xc >> 24);
            t43 = (uint8_t)((uint32_t)arg_0x4 >> 24);
            t44 = ((struct o_102c0272_v560 *)esi)->f_168[(int32_t)((((((uint8_t)((uint32_t)arg_0x8 >> 24)) * loc_10) + (((uint8_t)((uint32_t)arg_0xc >> 24)) * loc_14)) + (((uint8_t)((uint32_t)arg_0x4 >> 24)) * loc_1c)) >> 0xfu)];
            ((struct o_10077ba0_v22 *)edi)->f_0 = (uint8_t)((uint8_t)t44);
            t45 = ((struct o_10001240_v247 *)eax)->f_0;
            ((struct o_10077ba0_v22 *)edi)->f_1 = (uint8_t)((uint8_t)t45);
            if (loc_24 != 1u)
            {
                eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
                edi = (uintptr_t)(&((struct o_10077ba0_v22 *)edi)->p_2);
                loc_24 = (uint32_t)loc_24 - 1u;
                goto L_102c0582;
            }
            eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
            ecx = ((((((t41 * loc_10) + (t42 * loc_14)) + (t43 * loc_1c)) >> 0xfu) | t44) & 0xffffff00u) | t45;
        E_102c05ed:;
        L_102c07e8:;
        E_102c07e8:;
            ebx = loc_18;
        }
    L_102c07eb:;
    E_102c07eb:;
        t78 = ((struct o_102c0272_v657 *)edx)->f_a;
        ((struct o_102c0272_v657 *)edx)->f_a = (uint8_t)((uint8_t)(t78 + 0xfeu));
        t79 = ((struct o_102c0272_v657 *)edx)->f_8;
        t80 = ((struct o_102c0272_v657 *)edx)->f_9;
        t81 = ((struct o_102c0272_v657 *)edx)->f_a;
        ((struct o_102c0272_v657 *)edx)->f_8 = (uint8_t)(t79 & 0xfdu);
        t82 = eax;
        t83 = ecx;
        eax = ((uint32_t)t82 & 0xffffff00u) | t80;
        ecx = ((uint32_t)t83 & 0xffffff00u) | t81;
        cf = 0u;
        of = 0u;
        {
            {
                int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)((uint8_t)((uint32_t)ecx))));
                eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
                cf = of = p != ((int32_t)((int8_t)p));
            }
        }
        ((struct o_102c0272_v657 *)edx)->f_b = (uint8_t)((uint8_t)((uint32_t)eax));
        t84 = ((((uint8_t)((uint32_t)eax)) * (uint32_t)ebx) + 7u) >> 3u;
        ((struct o_102c0272_v657 *)edx)->f_4 = t84;
    }
E_102c080f:;
    return loc_c;
L_102c0328:;
E_102c0328:;
    edx = ((((((loc_8 >> 0x18u) * loc_14) + (((uint8_t)((uint32_t)arg_0x4 >> 24)) * loc_10)) + (((uint8_t)(loc_8 >> 0x10u)) * loc_1c)) >> 0xfu) & 0xffffff00u) | ((struct o_102c0272_v560 *)esi)->f_168[(int32_t)(((((loc_8 >> 0x18u) * loc_14) + (((uint8_t)((uint32_t)arg_0x4 >> 24)) * loc_10)) + (((uint8_t)(loc_8 >> 0x10u)) * loc_1c)) >> 0xfu)];
    loc_c = (uint32_t)loc_c | 1u;
    goto L_102c0354;
L_102c0361:;
E_102c0361:;
    if (ebx == 0)
    {
        loc_c = 0u;
        goto L_102c0548;
    }
    edx = edi;
E_102c036b:;
    loc_c = 0u;
    loc_20 = ebx;
    loc_8 = l_8;
L_102c036e:;
E_102c036e:;
    t13 = ((struct o_102a6fa0_v1483 *)edi)->f_0;
    t14 = ((struct o_102a6fa0_v1483 *)edi)->f_2;
    t15 = ((struct o_102a6fa0_v1483 *)edi)->f_1;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t14))) << 24);
    if (((uint8_t)t13) != ((uint8_t)((t15 << 0x10u) >> 0x10u)))
    {
        edi = (uintptr_t)(&((struct o_102a6fa0_v1483 *)edi)->p_3);
        loc_8 = (((loc_8 & 0xffffffu) | (t13 << 0x18u)) & 0xff00ffffu) | (t15 << 0x10u);
        goto L_102c038e;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t13;
    ebx = ((uint32_t)ebx & 0xffffff00u) | t14;
    edi = (uintptr_t)(&((struct o_102a6fa0_v1483 *)edi)->p_3);
    loc_8 = (((loc_8 & 0xffffffu) | (t13 << 0x18u)) & 0xff00ffffu) | (t15 << 0x10u);
E_102c0385:;
    if (((uint8_t)ecx) != ((uint8_t)ebx))
    {
        goto L_102c038e;
    }
E_102c0389:;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t *)edi)[-1];
L_102c03b1:;
E_102c03b1:;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((uint8_t)ecx);
    if (loc_20 != 1u)
    {
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        loc_20 = (uint32_t)loc_20 - 1u;
        goto L_102c036e;
    }
E_102c03b9:;
    goto L_102c0542;
L_102c038e:;
E_102c038e:;
    ecx = ((((loc_8 >> 0x18u) * loc_1c) + (((uint8_t)((uint32_t)arg_0x4 >> 24)) * loc_10)) + (((uint8_t)(loc_8 >> 0x10u)) * loc_14)) >> 0xfu;
    ebx = (loc_8 >> 0x18u) * loc_1c;
    loc_c = (uint32_t)loc_c | 1u;
    goto L_102c03b1;
L_102c03be:;
E_102c03be:;
    t16 = ((struct o_10057fb0_v32952 *)esi)->f_178;
    if (t16 == 0u)
    {
        goto L_102c04d8;
    }
E_102c03cb:;
    t17 = ((struct o_100a45c0_0 *)esi)->f_174;
    if (t17 == 0u)
    {
        goto L_102c04d8;
    }
E_102c03d8:;
    if (ebx == 0)
    {
        loc_c = 0u;
        goto L_102c054b;
    }
    loc_20 = edi;
E_102c03e3:;
    loc_c = 0u;
    loc_24 = ebx;
L_102c03e6:;
E_102c03e6:;
    t18 = (((uint32_t)((struct o_102c0272_v745 *)edi)->f_4) << 8u) | ((struct o_102c0272_v745 *)edi)->f_5;
    t19 = ((struct o_102c0272_v745 *)edi)->f_0;
    t20 = ((struct o_102c0272_v745 *)edi)->f_1;
    t21 = ((struct o_102c0272_v745 *)edi)->f_2;
    t22 = ((struct o_102c0272_v745 *)edi)->f_3;
    arg_0x4 = t18;
    if (((uint16_t)((t19 << 8u) | t20)) != ((uint16_t)((t21 << 8u) | t22)))
    {
        edx = (t19 << 8u) | t20;
        ebx = (t21 << 8u) | t22;
        loc_28 = (uintptr_t)(&((struct o_102c0272_v745 *)edi)->p_6);
        goto L_102c0415;
    }
    ecx = t18;
    edx = (t19 << 8u) | t20;
    ebx = (t21 << 8u) | t22;
    loc_28 = (uintptr_t)(&((struct o_102c0272_v745 *)edi)->p_6);
    edi = (uintptr_t)(&((struct o_102c0272_v745 *)edi)->p_6);
E_102c040c:;
    if (((uint16_t)edx) == ((uint16_t)ecx))
    {
        goto L_102c04bd;
    }
L_102c0415:;
E_102c0415:;
    t23 = ((struct o_102c0272_v770 *)esi)->f_158;
    t24 = (uint16_t)arg_0x4;
    arg_0x4 = (uint16_t)ebx;
    t25 = ((uint32_t)arg_0x4) >> 8u;
    t26 = ((struct o_102c0272_v770 *)esi)->f_178[(int32_t)(((uint8_t)edx) >> (t23 & 0x1fu))][(int32_t)(((uint16_t)edx) >> 8u)];
    t27 = (uint32_t)arg_0x4;
    t28 = ((struct o_102c0272_v770 *)esi)->f_158;
    arg_0x4 = t25;
    t29 = ((t26 * loc_1c) + (((struct o_102c0272_v770 *)esi)->f_178[(int32_t)(((uint8_t)t27) >> (t28 & 0x1fu))][(int32_t)((uint32_t)arg_0x4)] * loc_14)) + (((struct o_102c0272_v770 *)esi)->f_178[(int32_t)(((uint8_t)t24) >> (((struct o_102c0272_v770 *)esi)->f_158 & 0x1fu))][(int32_t)(t24 >> 8u)] * loc_10);
    t30 = (uint16_t)(t29 >> 0xfu);
    edx = ((t30 >> 8u) & 0xffff0000u) | ((struct o_102c0272_v770 *)esi)->f_174[(int32_t)(((uint8_t)t30) >> (((struct o_102c0272_v770 *)esi)->f_158 & 0x1fu))][(int32_t)(t30 >> 8u)];
    edi = loc_28;
    loc_c = (uint32_t)loc_c | 1u;
L_102c04bd:;
E_102c04bd:;
    ((struct o_10077ba0_v22 *)loc_20)->f_0 = (uint8_t)((uint8_t)((uint32_t)edx >> 8u));
    ((struct o_10077ba0_v22 *)loc_20)->f_1 = (uint8_t)((uint8_t)edx);
    if (loc_24 != 1u)
    {
        loc_20 = (uintptr_t)(&((struct o_10077ba0_v22 *)loc_20)->p_2);
        loc_24 = (uint32_t)loc_24 - 1u;
        goto L_102c03e6;
    }
    ecx = (uintptr_t)(&((struct o_10077ba0_v22 *)loc_20)->p_2);
E_102c04d6:;
    goto L_102c0542;
L_102c04d8:;
E_102c04d8:;
    if (ebx == 0)
    {
        loc_c = 0u;
        goto L_102c054b;
    }
    loc_24 = edi;
E_102c04df:;
    loc_c = 0u;
    loc_20 = ebx;
L_102c04e2:;
E_102c04e2:;
    t31 = (((uint32_t)((struct o_102c0272_v745 *)edi)->f_0) << 8u) | ((struct o_102c0272_v745 *)edi)->f_1;
    arg_0x4 = t31;
    t32 = (uint16_t)arg_0x4;
    if (((uint16_t)t32) != ((((uint32_t)((struct o_102c0272_v745 *)edi)->f_2) << 8u) | ((struct o_102c0272_v745 *)edi)->f_3))
    {
        ecx = (((uint32_t)((struct o_102c0272_v745 *)edi)->f_4) << 8u) | ((struct o_102c0272_v745 *)edi)->f_5;
        edx = (((uint32_t)((struct o_102c0272_v745 *)edi)->f_2) << 8u) | ((struct o_102c0272_v745 *)edi)->f_3;
        edi = (uintptr_t)(&((struct o_102c0272_v745 *)edi)->p_6);
        goto L_102c050c;
    }
    ecx = (((uint32_t)((struct o_102c0272_v745 *)edi)->f_4) << 8u) | ((struct o_102c0272_v745 *)edi)->f_5;
    edx = (((uint32_t)((struct o_102c0272_v745 *)edi)->f_2) << 8u) | ((struct o_102c0272_v745 *)edi)->f_3;
    edi = (uintptr_t)(&((struct o_102c0272_v745 *)edi)->p_6);
E_102c0506:;
    t33 = (uint16_t)arg_0x4;
    if (((uint16_t)t33) == ((uint16_t)ecx))
    {
        goto L_102c0510;
    }
L_102c050c:;
E_102c050c:;
    loc_c = (uint32_t)loc_c | 1u;
L_102c0510:;
E_102c0510:;
    t34 = (uint16_t)arg_0x4;
    ((struct o_10077ba0_v22 *)loc_24)->f_0 = (uint8_t)((uint8_t)((((((uint16_t)ecx) * loc_10) + (((uint16_t)edx) * loc_14)) + (t34 * loc_1c)) >> 0x17u));
    ((struct o_10077ba0_v22 *)loc_24)->f_1 = (uint8_t)((uint8_t)((((((uint16_t)ecx) * loc_10) + (((uint16_t)edx) * loc_14)) + (t34 * loc_1c)) >> 0xfu));
    if (loc_20 != 1u)
    {
        loc_24 = (uintptr_t)(&((struct o_10077ba0_v22 *)loc_24)->p_2);
        loc_20 = (uint32_t)loc_20 - 1u;
        goto L_102c04e2;
    }
    ecx = (((((uint16_t)ecx) * loc_10) + (((uint16_t)edx) * loc_14)) + (t34 * loc_1c)) >> 0xfu;
    goto L_102c0542;
L_102c05f2:;
E_102c05f2:;
    if (ebx == 0)
    {
        eax = edi;
        goto L_102c07eb;
    }
    eax = edi;
    esi = edi;
E_102c05fe:;
    edi = ebx;
L_102c0600:;
E_102c0600:;
    t46 = ((struct o_102a6fa0_v1483 *)eax)->f_0;
    t47 = ((struct o_102a6fa0_v1483 *)eax)->f_1;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t47))) << 24);
    t48 = ((struct o_102a6fa0_v1483 *)eax)->f_2;
    t49 = (uint8_t)((uint32_t)arg_0x8 >> 24);
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t48))) << 24);
    if (((uint8_t)t46) != ((uint8_t)t49))
    {
        eax = (uintptr_t)(&((struct o_102a6fa0_v1483 *)eax)->p_3);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t46;
        goto L_102c0618;
    }
    eax = (uintptr_t)(&((struct o_102a6fa0_v1483 *)eax)->p_3);
    ecx = ((uint32_t)ecx & 0xffffff00u) | t46;
    ebx = (((uint32_t)ebx | t47) & 0xffffff00u) | t48;
E_102c0614:;
    if (((uint8_t)ecx) == ((uint8_t)ebx))
    {
        goto L_102c061c;
    }
L_102c0618:;
E_102c0618:;
    loc_c = (uint32_t)loc_c | 1u;
L_102c061c:;
E_102c061c:;
    t50 = (uint8_t)((uint32_t)arg_0xc >> 24);
    t51 = (uint8_t)((uint32_t)arg_0x8 >> 24);
    ((struct o_10077ba0_v22 *)esi)->f_0 = (uint8_t)((uint8_t)(((t50 * loc_10) + ((((uint8_t)ecx) + t51) * loc_14)) >> 8u));
    t52 = ((struct o_10001240_v247 *)eax)->f_0;
    ((struct o_10077ba0_v22 *)esi)->f_1 = (uint8_t)((uint8_t)t52);
    if (edi != 1u)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        ebx = ((t50 * loc_10) + ((((uint8_t)ecx) + t51) * loc_14)) >> 8u;
        ecx = ((t50 * loc_10) & 0xffffff00u) | t52;
        esi = (uintptr_t)(&((struct o_10077ba0_v22 *)esi)->p_2);
        edi = (uint32_t)edi - 1u;
        goto L_102c0600;
    }
    eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
    ecx = ((t50 * loc_10) & 0xffffff00u) | t52;
E_102c0642:;
    goto L_102c07e8;
L_102c0647:;
E_102c0647:;
    t53 = ((struct o_10057fb0_v32952 *)esi)->f_178;
    if (t53 == 0u)
    {
        goto L_102c0777;
    }
E_102c0654:;
    t54 = ((struct o_100a45c0_0 *)esi)->f_174;
    if (t54 == 0u)
    {
        goto L_102c0777;
    }
E_102c0661:;
    if (ebx == 0)
    {
        eax = 0xffu;
        ecx = edi;
        goto L_102c07eb;
    }
    ecx = edi;
    loc_24 = edi;
E_102c066e:;
    loc_20 = ebx;
L_102c0671:;
E_102c0671:;
    t55 = (((uint32_t)((struct o_102c0272_v745 *)edi)->f_2) << 8u) | ((struct o_102c0272_v745 *)edi)->f_3;
    t56 = ((struct o_102c0272_v745 *)edi)->f_0;
    t57 = ((struct o_102c0272_v745 *)edi)->f_1;
    arg_0x4 = t55;
    t58 = (((uint32_t)((struct o_102c0272_v745 *)edi)->f_4) << 8u) | ((struct o_102c0272_v745 *)edi)->f_5;
    t59 = (uint16_t)arg_0x4;
    arg_0xc = t58;
    if (((uint16_t)((t56 << 8u) | t57)) != ((uint16_t)t59))
    {
        edx = (t56 << 8u) | t57;
        loc_28 = (uintptr_t)(&((struct o_102c0272_v745 *)edi)->p_6);
        goto L_102c06a4;
    }
    edx = (t56 << 8u) | t57;
    ebx = t58;
    loc_28 = (uintptr_t)(&((struct o_102c0272_v745 *)edi)->p_6);
    edi = (uintptr_t)(&((struct o_102c0272_v745 *)edi)->p_6);
E_102c069b:;
    if (((uint16_t)edx) == ((uint16_t)ebx))
    {
        goto L_102c0750;
    }
L_102c06a4:;
E_102c06a4:;
    t60 = (uint16_t)arg_0x4;
    t61 = ((struct o_102c0272_v770 *)esi)->f_158;
    t62 = (uint16_t)arg_0xc;
    arg_0xc = t60;
    t63 = ((uint32_t)arg_0xc) >> 8u;
    t64 = ((struct o_102c0272_v770 *)esi)->f_178[(int32_t)(((uint8_t)edx) >> (t61 & 0x1fu))][(int32_t)(((uint16_t)edx) >> 8u)];
    t65 = (uint32_t)arg_0xc;
    t66 = ((struct o_102c0272_v770 *)esi)->f_158;
    arg_0xc = t63;
    t67 = ((t64 * loc_1c) + (((struct o_102c0272_v770 *)esi)->f_178[(int32_t)(((uint8_t)t65) >> (t66 & 0x1fu))][(int32_t)((uint32_t)arg_0xc)] * loc_14)) + (((struct o_102c0272_v770 *)esi)->f_178[(int32_t)(((uint8_t)t62) >> (((struct o_102c0272_v770 *)esi)->f_158 & 0x1fu))][(int32_t)(t62 >> 8u)] * loc_10);
    t68 = (uint16_t)(t67 >> 0xfu);
    ecx = loc_24;
    edx = ((t68 >> 8u) & 0xffff0000u) | ((struct o_102c0272_v770 *)esi)->f_174[(int32_t)(((uint8_t)t68) >> (((struct o_102c0272_v770 *)esi)->f_158 & 0x1fu))][(int32_t)(t68 >> 8u)];
    edi = loc_28;
    loc_c = (uint32_t)loc_c | 1u;
L_102c0750:;
E_102c0750:;
    ((struct o_100d8020_v14 *)ecx)->f_0 = (uint8_t)((uint8_t)((uint32_t)edx >> 8u));
    ((struct o_100d8020_v14 *)ecx)->f_1 = (uint8_t)((uint8_t)edx);
    t69 = ((struct o_10077ba0_v22 *)edi)->f_0;
    ((struct o_100d8020_v14 *)ecx)->f_2 = (uint8_t)((uint8_t)t69);
    ((struct o_100d8020_v14 *)ecx)->f_3 = (uint8_t)((struct o_10077ba0_v22 *)edi)->f_1;
    if (loc_20 != 1u)
    {
        edi = (uintptr_t)(&((struct o_10077ba0_v22 *)edi)->p_2);
        loc_20 = (uint32_t)loc_20 - 1u;
        loc_24 = (uintptr_t)(&((struct o_100d8020_v14 *)ecx)->p_4);
        ecx = (uintptr_t)(&((struct o_100d8020_v14 *)ecx)->p_4);
        goto L_102c0671;
    }
    ecx = (uintptr_t)(&((struct o_100d8020_v14 *)ecx)->p_4);
E_102c0772:;
    eax = 0xffu;
    edx = arg_0x8;
    goto L_102c07e8;
L_102c0777:;
E_102c0777:;
    if (ebx == 0)
    {
        eax = 0xffu;
        ecx = edi;
        goto L_102c07eb;
    }
    ecx = edi;
    esi = edi;
E_102c077f:;
    arg_0xc = ebx;
L_102c0782:;
E_102c0782:;
    t70 = ((struct o_102c0272_v745 *)ecx)->f_1 | (((uint32_t)((struct o_102c0272_v745 *)ecx)->f_0) << 8u);
    t71 = ((struct o_102c0272_v745 *)ecx)->f_5 | (((uint32_t)((struct o_102c0272_v745 *)ecx)->f_4) << 8u);
    t72 = ((struct o_102c0272_v745 *)ecx)->f_3;
    t73 = ((struct o_102c0272_v745 *)ecx)->f_2;
    arg_0x8 = t71;
    if (((uint16_t)t70) != ((uint16_t)(t72 | (t73 << 8u))))
    {
        ecx = (uintptr_t)(&((struct o_102c0272_v745 *)ecx)->p_6);
        ebx = t72 | (t73 << 8u);
        edi = t70;
        goto L_102c07ac;
    }
    eax = t71;
    ecx = (uintptr_t)(&((struct o_102c0272_v745 *)ecx)->p_6);
    ebx = t72 | (t73 << 8u);
    edi = t70;
E_102c07a7:;
    if (((uint16_t)edi) == ((uint16_t)eax))
    {
        goto L_102c07b0;
    }
L_102c07ac:;
E_102c07ac:;
    loc_c = (uint32_t)loc_c | 1u;
L_102c07b0:;
E_102c07b0:;
    t74 = (uint16_t)arg_0x8;
    ((struct o_100d8020_v14 *)esi)->f_0 = (uint8_t)((uint8_t)((((((uint16_t)ebx) * loc_14) + (((uint16_t)edi) * loc_1c)) + (t74 * loc_10)) >> 0x17u));
    ((struct o_100d8020_v14 *)esi)->f_1 = (uint8_t)((uint8_t)((((((uint16_t)ebx) * loc_14) + (((uint16_t)edi) * loc_1c)) + (t74 * loc_10)) >> 0xfu));
    t75 = ((struct o_10077ba0_v22 *)ecx)->f_0;
    ((struct o_100d8020_v14 *)esi)->f_2 = (uint8_t)((uint8_t)t75);
    t76 = ((struct o_10077ba0_v22 *)ecx)->f_1;
    ((struct o_100d8020_v14 *)esi)->f_3 = (uint8_t)((uint8_t)t76);
    t77 = arg_0xc;
    arg_0xc = (uint32_t)t77 - 1u;
    if (t77 != 1u)
    {
        ecx = (uintptr_t)(&((struct o_10077ba0_v22 *)ecx)->p_2);
        esi = (uintptr_t)(&((struct o_100d8020_v14 *)esi)->p_4);
        goto L_102c0782;
    }
    eax = ((((((((uint16_t)ebx) * loc_14) + (((uint16_t)edi) * loc_1c)) + (t74 * loc_10)) >> 0xfu) | t75) & 0xffffff00u) | t76;
    ecx = (uintptr_t)(&((struct o_10077ba0_v22 *)ecx)->p_2);
    goto L_102c07e8;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_rgb_to_gray(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)png_do_rgb_to_gray(((a0) == 0x102c0291u ? 1u : (a0) == 0x102c02c5u ? 2u : (a0) == 0x102c02cfu ? 3u : (a0) == 0x102c02dcu ? 4u : (a0) == 0x102c02e5u ? 5u : (a0) == 0x102c02efu ? 6u : (a0) == 0x102c02f2u ? 7u : (a0) == 0x102c031eu ? 8u : (a0) == 0x102c0323u ? 9u : (a0) == 0x102c0328u ? 10u : (a0) == 0x102c0354u ? 11u : (a0) == 0x102c035cu ? 12u : (a0) == 0x102c0361u ? 13u : (a0) == 0x102c036bu ? 14u : (a0) == 0x102c036eu ? 15u : (a0) == 0x102c0385u ? 16u : (a0) == 0x102c0389u ? 17u : (a0) == 0x102c038eu ? 18u : (a0) == 0x102c03b1u ? 19u : (a0) == 0x102c03b9u ? 20u : (a0) == 0x102c03beu ? 21u : (a0) == 0x102c03cbu ? 22u : (a0) == 0x102c03d8u ? 23u : (a0) == 0x102c03e3u ? 24u : (a0) == 0x102c03e6u ? 25u : (a0) == 0x102c040cu ? 26u : (a0) == 0x102c0415u ? 27u : (a0) == 0x102c04bdu ? 28u : (a0) == 0x102c04d6u ? 29u : (a0) == 0x102c04d8u ? 30u : (a0) == 0x102c04dfu ? 31u : (a0) == 0x102c04e2u ? 32u : (a0) == 0x102c0506u ? 33u : (a0) == 0x102c050cu ? 34u : (a0) == 0x102c0510u ? 35u : (a0) == 0x102c0542u ? 36u : (a0) == 0x102c0548u ? 37u : (a0) == 0x102c054bu ? 38u : (a0) == 0x102c0555u ? 39u : (a0) == 0x102c055fu ? 40u : (a0) == 0x102c056cu ? 41u : (a0) == 0x102c0575u ? 42u : (a0) == 0x102c057fu ? 43u : (a0) == 0x102c0582u ? 44u : (a0) == 0x102c05aeu ? 45u : (a0) == 0x102c05b3u ? 46u : (a0) == 0x102c05b7u ? 47u : (a0) == 0x102c05edu ? 48u : (a0) == 0x102c05f2u ? 49u : (a0) == 0x102c05feu ? 50u : (a0) == 0x102c0600u ? 51u : (a0) == 0x102c0614u ? 52u : (a0) == 0x102c0618u ? 53u : (a0) == 0x102c061cu ? 54u : (a0) == 0x102c0642u ? 55u : (a0) == 0x102c0647u ? 56u : (a0) == 0x102c0654u ? 57u : (a0) == 0x102c0661u ? 58u : (a0) == 0x102c066eu ? 59u : (a0) == 0x102c0671u ? 60u : (a0) == 0x102c069bu ? 61u : (a0) == 0x102c06a4u ? 62u : (a0) == 0x102c0750u ? 63u : (a0) == 0x102c0772u ? 64u : (a0) == 0x102c0777u ? 65u : (a0) == 0x102c077fu ? 66u : (a0) == 0x102c0782u ? 67u : (a0) == 0x102c07a7u ? 68u : (a0) == 0x102c07acu ? 69u : (a0) == 0x102c07b0u ? 70u : (a0) == 0x102c07e8u ? 71u : (a0) == 0x102c07ebu ? 72u : (a0) == 0x102c080fu ? 73u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a13), (a14), (uintptr_t)(uintptr_t)(a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
