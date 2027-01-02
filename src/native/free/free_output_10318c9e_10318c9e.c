/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10318c9e */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_output_10318c9e_10318c9e.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317480_10317480.h"
#include "fn_10323bf7_10323bf7.h"
#include "free_aulldiv_10316970_10316970.h"
#include "free_aullrem_103168f0_103168f0.h"
#include "get_int64_arg_103194e7.h"
#include "get_int_arg_103194da.h"
#include "get_short_arg_103194f7.h"
#include "write_char_1031943c.h"
#include "write_multi_char_10319471.h"
#include "write_string_103194a2.h"

uint32_t free_output_10318c9e(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_270 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(uint8_t *)(uintptr_t)(xi_my + (-592)))
#define l_51 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-81)))
#define l_50 (*(struct o_1006bb60_0 *)(uintptr_t)(xi_my + (-80)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1a (*(uint8_t *)(uintptr_t)(xi_my + (-26)))
#define l_19 (*(uint8_t *)(uintptr_t)(xi_my + (-25)))
#define l_18 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102f017c_v1049 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_270;
    struct o_10005a40_v6732 l_26c;
    struct o_10005a40_v6732 l_268;
    struct o_10005a40_v6732 l_264;
    struct o_10005a40_v6146 l_260;
    struct o_10005a40_v6732 l_25c;
    struct o_10005a40_v6732 l_258;
    struct o_10005a40_v6732 l_254;
    uint8_t l_250;
    struct x_YmMcb l_51;
    struct o_1006bb60_0 l_50;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_100013c0_t3 l_3c;
    uint32_t l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    uint8_t l_1a;
    uint8_t l_19;
    struct o_102e5039_v51 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_102f017c_v1049 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx = in_edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_254;
    uintptr_t loc_258;
    uintptr_t loc_25c;
    uintptr_t loc_260;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t sf;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uint32_t t9;
    uintptr_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_25c.f_0;
            in_esi = l_258.f_0;
            in_ebx = l_254.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_254.f_0;
            *out_edi = l_25c.f_0;
            *out_esi = l_258.f_0;
            goto E_10318cc6;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318cd2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318cdf;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318ce9;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318cee;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318cf3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d01;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d03;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d1a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d21;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d3e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d46;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d4b;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d50;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d54;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d5d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d66;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d6f;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d78;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d81;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d8a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318d8f;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_2c = l_2c.f_0;
            goto E_10318da4;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318daa;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318db2;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318dc1;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318dca;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318dcf;
        case 29:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_c = l_c.f_0;
            goto E_10318de4;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318ded;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e02;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e07;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e0c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e11;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e1a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e22;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e2b;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e34;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e39;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e3f;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e4d;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e51;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e65;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e7e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318e96;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318ea2;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318eab;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318eb4;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318eba;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318ec3;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318ec7;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318ecb;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318ed4;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318edc;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318edf;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318eea;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318eed;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10318f08;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10318f0c;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10318f15;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10318f1e;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10318f29;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10318f33;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318f37;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318f41;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318f58;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318f64;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318f6c;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318f6f;
        case 70:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318f7b;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_14 = l_14.f_0;
            goto E_10318f97;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318fa0;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318fa5;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318faa;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318fb1;
        case 76:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318fb6;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_3c = l_3c.f_0;
            loc_14 = l_14.f_0;
            goto E_10318fc9;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10318fd7;
        case 79:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10318fe5;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            goto E_10318fec;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10318ff1;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319008;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319017;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319025;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319027;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1031902c;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319035;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1031903a;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1031903d;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319046;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_34 = l_34.f_0;
            goto E_1031905c;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_34 = l_34.f_0;
            goto E_10319063;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1031906a;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103190a2;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103190a8;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103190b0;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103190b5;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103190b9;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103190c1;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103190c6;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_103190ce;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_10 = l_10.f_0;
            goto E_103190cf;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103190da;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103190e3;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103190ec;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103190f3;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103190f6;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103190ff;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319107;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319110;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10319119;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10319122;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10319126;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_1031912f;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10319131;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10319138;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_1031913d;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_10 = l_10.f_0;
            goto E_10319140;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319147;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1031914e;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319155;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319162;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319177;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319184;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319189;
        case 126:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319199;
        case 127:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103191a2;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103191a7;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103191b3;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103191b7;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103191be;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103191c4;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103191d0;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103191d6;
        case 135:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103191e0;
        case 136:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103191e9;
        case 137:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103191ec;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103191f7;
        case 139:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319201;
        case 140:
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319209;
        case 141:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319211;
        case 142:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319217;
        case 143:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1031921b;
        case 144:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1031921d;
        case 145:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319221;
        case 146:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319234;
        case 147:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1031923a;
        case 148:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_10319240;
        case 149:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_10319244;
        case 150:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_1031924a;
        case 151:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_10319253;
        case 152:
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_8 = l_8.f_0_4;
            goto E_10319261;
        case 153:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_10319264;
        case 154:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_1031926c;
        case 155:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_10319270;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_10319276;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_10319280;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_10319288;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            goto E_103192ba;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            goto E_103192bd;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_103192c7;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_103192d9;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_103192e1;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_103192e5;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_30 = l_30.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_103192ef;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103192f2;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103192fc;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319304;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319309;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1031930f;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319314;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1031931a;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1031931f;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319323;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1031932a;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319338;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_1031934a;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319365;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1031936a;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1031937c;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319382;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319388;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_10319391;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103193a6;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103193c1;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_103193c3;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            goto E_103193d8;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            goto E_103193de;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103193f0;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_103193f6;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319403;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_260 = l_260.f_0;
            loc_25c = l_25c.f_0;
            loc_258 = l_258.f_0;
            loc_254 = l_254.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0_4;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_4 = l_4.f_0;
            goto E_10319414;
        default:
            break;
    }
E_10318c9e:;
    l_4.f_0 = in_ebp;
    l_254.f_0 = in_ebx;
    l_258.f_0 = in_esi;
    l_25c.f_0 = in_edi;
    l_14.f_0 = 0u;
    l_18.f_0_4 = 0u;
    l_34.f_0 = 0u;
    t1 = (uintptr_t)(&((struct o_10001240_v247 *)arg_0x8)->p_1);
    t2 = ((struct o_10001240_v247 *)arg_0x8)->f_0;
    arg_0x8 = t1;
    if (((uint8_t)t2) == 0u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_254 = in_ebx;
        loc_258 = in_esi;
        loc_25c = in_edi;
        loc_18 = 0u;
        goto L_10319414;
    }
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | t2;
    esi = t1;
E_10318cc6:;
    ecx = 0u;
    loc_4 = in_ebp;
    loc_254 = in_ebx;
    loc_258 = in_esi;
    loc_25c = in_edi;
    loc_14 = 0u;
    loc_18 = 0u;
    loc_34 = 0u;
    loc_3c = l_3c.f_0;
    loc_10 = l_10.f_0;
    loc_30 = l_30.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0_4;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_44 = l_44.f_0;
L_10318cdf:;
E_10318cdf:;
    if (((int32_t)loc_18) < 0)
    {
        edx = 0x200u;
        goto L_10319414;
    }
E_10318ce9:;
    if (((int8_t)ebx) < 32)
    {
        goto L_10318d01;
    }
E_10318cee:;
    if (((int8_t)ebx) > 120)
    {
        goto L_10318d01;
    }
E_10318cf3:;
    eax = g_1034a2e8[(int32_t)((uint32_t)((int8_t)ebx))] & 0xfu;
L_10318d03:;
E_10318d03:;
    t3 = (uint32_t)(((int32_t)((uint32_t)((int8_t)((struct o_10057fb0_v25934 *)&g_1034a308.a_0[(int32_t)((uint32_t)eax)])->a_0[(int32_t)((uint32_t)ecx)]))) >> 4u);
    l_40.f_0 = t3;
    if (((uint32_t)(((int32_t)((uint32_t)((int8_t)((struct o_10057fb0_v25934 *)&g_1034a308.a_0[(int32_t)((uint32_t)eax)])->a_0[(int32_t)((uint32_t)ecx)]))) >> 4u)) > 7u)
    {
        edx = 0x200u;
        loc_40 = t3;
        goto L_10319403;
    }
    eax = t3;
    loc_40 = t3;
E_10318d1a:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_10318d21;
        case 2:
            goto L_10318d3e;
        case 3:
            goto L_10318d8a;
        case 4:
            goto L_10318dc1;
        case 5:
            goto L_10318dca;
        case 6:
            goto L_10318e02;
        case 0:
            goto L_10318e51;
        case 7:
            goto L_10318e96;
        default:
            XI_TRAP(0x318d1au, "switch");
    }
    return 0;
L_10318cd2:;
E_10318cd2:;
    ecx = loc_40;
    goto L_10318cdf;
L_10318d01:;
E_10318d01:;
    eax = 0u;
    goto L_10318d03;
L_10318d21:;
E_10318d21:;
    l_c.f_0 = 0xffffffffu;
    l_44.f_0 = 0u;
    l_3c.f_0 = 0u;
    l_2c.f_0 = 0u;
    l_28.f_0 = 0u;
    l_8.f_0_4 = 0u;
    l_30.f_0 = 0u;
    edx = 0x200u;
    loc_3c = 0u;
    loc_30 = 0u;
    loc_c = 0xffffffffu;
    loc_8 = 0u;
    loc_28 = 0u;
    loc_2c = 0u;
    loc_44 = 0u;
L_10319403:;
E_10319403:;
    t84 = (uintptr_t)(&((struct o_10001240_v247 *)arg_0x8)->p_1);
    t85 = ((struct o_10001240_v247 *)arg_0x8)->f_0;
    arg_0x8 = t84;
    if (((uint8_t)t85) != 0u)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | t85;
        esi = t84;
        goto L_10318cd2;
    }
L_10319414:;
E_10319414:;
    *out_ebx = loc_254;
    *out_esi = loc_258;
    *out_edi = loc_25c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return loc_18;
L_10318d3e:;
E_10318d3e:;
    if (((uint32_t)((int8_t)ebx)) == 0x20u)
    {
    E_10318d81:;
        l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 2u);
        edx = 0x200u;
        loc_8 = (uint32_t)loc_8 | 2u;
    }
    else
    {
        eax = ((uint32_t)((int8_t)ebx)) - 0x20u;
    E_10318d46:;
        if (eax == 3u)
        {
        E_10318d78:;
            l_8.f_0_1 = (uint8_t)((uint8_t)((uint32_t)loc_8 | 0x80u));
            edx = 0x200u;
            loc_8 = l_8.f_0_4;
        }
        else
        {
            eax = (uint32_t)eax - 3u;
        E_10318d4b:;
            if (eax == 8u)
            {
            E_10318d6f:;
                l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 1u);
                edx = 0x200u;
                loc_8 = (uint32_t)loc_8 | 1u;
            }
            else
            {
                eax = (uint32_t)eax - 8u;
            E_10318d50:;
                if (eax == 2u)
                {
                E_10318d66:;
                    l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 4u);
                    edx = 0x200u;
                    loc_8 = (uint32_t)loc_8 | 4u;
                }
                else
                {
                    eax = (uint32_t)eax - 2u;
                E_10318d54:;
                    if (eax != 3u)
                    {
                        edx = 0x200u;
                    }
                    else
                    {
                    E_10318d5d:;
                        l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 8u);
                        edx = 0x200u;
                        loc_8 = (uint32_t)loc_8 | 8u;
                    }
                }
            }
        }
    }
    goto L_10319403;
L_10318d8a:;
E_10318d8a:;
    if (((uint8_t)ebx) != 0x2au)
    {
        goto L_10318db2;
    }
E_10318d8f:;
    l_260.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = 0x200u;
    t81 = get_int_arg((uintptr_t *)(&arg_at_c));
    t82 = (uint32_t)(*out_edx);
    l_2c.f_0 = t81;
    if (((int32_t)t81) >= 0)
    {
        edx = t82;
        loc_4 = l_4.f_0;
        loc_254 = l_254.f_0;
        loc_258 = l_258.f_0;
        loc_25c = l_25c.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0_4;
        loc_34 = l_34.f_0;
        loc_40 = l_40.f_0;
        loc_3c = l_3c.f_0;
        loc_10 = l_10.f_0;
        loc_30 = l_30.f_0;
        loc_c = l_c.f_0;
        loc_8 = l_8.f_0_4;
        loc_28 = l_28.f_0;
        loc_2c = t81;
        loc_44 = l_44.f_0;
        goto L_10319403;
    }
    eax = t81;
    edx = t82;
E_10318da4:;
    t83 = (uint32_t)l_8.f_0_4 | 4u;
    l_8.f_0_4 = t83;
    eax = -(uint32_t)eax;
    loc_8 = t83;
    loc_4 = l_4.f_0;
    loc_254 = l_254.f_0;
    loc_258 = l_258.f_0;
    loc_25c = l_25c.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0_4;
    loc_34 = l_34.f_0;
    loc_40 = l_40.f_0;
    loc_3c = l_3c.f_0;
    loc_10 = l_10.f_0;
    loc_30 = l_30.f_0;
    loc_c = l_c.f_0;
    loc_28 = l_28.f_0;
    loc_44 = l_44.f_0;
L_10318daa:;
E_10318daa:;
    l_2c.f_0 = eax;
    loc_2c = eax;
    goto L_10319403;
L_10318db2:;
E_10318db2:;
    eax = (((uint32_t)loc_2c * 0xau) + ((uint32_t)((int8_t)ebx))) - 0x30u;
    edx = 0x200u;
    goto L_10318daa;
L_10318dc1:;
E_10318dc1:;
    l_c.f_0 = 0u;
    edx = 0x200u;
    loc_c = 0u;
    goto L_10319403;
L_10318dca:;
E_10318dca:;
    if (((uint8_t)ebx) != 0x2au)
    {
    E_10318ded:;
        t80 = (((uint32_t)loc_c * 0xau) + ((uint32_t)((int8_t)ebx))) - 0x30u;
        l_c.f_0 = t80;
        edx = 0x200u;
        loc_c = t80;
    }
    else
    {
    E_10318dcf:;
        l_260.f_0 = (uintptr_t)(&arg_at_c);
        *out_eax = (uintptr_t)(&arg_at_c);
        *out_edx = 0x200u;
        t78 = get_int_arg((uintptr_t *)(&arg_at_c));
        t79 = (uint32_t)(*out_edx);
        l_c.f_0 = t78;
        if (((int32_t)t78) >= 0)
        {
            edx = t79;
            loc_4 = l_4.f_0;
            loc_254 = l_254.f_0;
            loc_258 = l_258.f_0;
            loc_25c = l_25c.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0_4;
            loc_34 = l_34.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_10 = l_10.f_0;
            loc_30 = l_30.f_0;
            loc_c = t78;
            loc_8 = l_8.f_0_4;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_44 = l_44.f_0;
        }
        else
        {
            edx = t79;
            loc_c = t78;
        E_10318de4:;
            l_c.f_0 = 0xffffffffu;
            loc_4 = l_4.f_0;
            loc_254 = l_254.f_0;
            loc_258 = l_258.f_0;
            loc_25c = l_25c.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0_4;
            loc_34 = l_34.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_10 = l_10.f_0;
            loc_30 = l_30.f_0;
            loc_c = 0xffffffffu;
            loc_8 = l_8.f_0_4;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_44 = l_44.f_0;
        }
    }
    goto L_10319403;
L_10318e02:;
E_10318e02:;
    if (((uint8_t)ebx) == 0x49u)
    {
        goto L_10318e34;
    }
E_10318e07:;
    if (((uint8_t)ebx) == 0x68u)
    {
    E_10318e2b:;
        l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 0x20u);
        edx = 0x200u;
        loc_8 = (uint32_t)loc_8 | 0x20u;
    }
    else
    {
    E_10318e0c:;
        if (((uint8_t)ebx) == 0x6cu)
        {
        E_10318e22:;
            l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 0x10u);
            edx = 0x200u;
            loc_8 = (uint32_t)loc_8 | 0x10u;
        }
        else
        {
        E_10318e11:;
            if (((uint8_t)ebx) != 0x77u)
            {
                edx = 0x200u;
            }
            else
            {
            E_10318e1a:;
                l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 0x800u);
                edx = 0x200u;
                loc_8 = (uint32_t)loc_8 | 0x800u;
            }
        }
    }
    goto L_10319403;
L_10318e34:;
E_10318e34:;
    if ((*((uint8_t *)esi)) != 0x36u)
    {
        goto L_10318e4d;
    }
E_10318e39:;
    if (((struct o_1005e290_0 *)esi)->f_1 != 0x34u)
    {
        goto L_10318e4d;
    }
E_10318e3f:;
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1)) = (uint8_t)((uint8_t)(((uint32_t)loc_8 >> 8u) | 0x80u));
    arg_0x8 = (uint32_t)((uint32_t)esi + 2u);
    edx = 0x200u;
    loc_8 = l_8.f_0_4;
    goto L_10319403;
L_10318e4d:;
E_10318e4d:;
    l_40.f_0 = 0u;
    loc_40 = 0u;
L_10318e51:;
E_10318e51:;
    l_30.f_0 = 0u;
    if ((((struct o_1031d2b7_v3597 *)g_103d0030)->a_0[(int32_t)((uint32_t)ebx)].f_1_1 & 0x80u) == 0u)
    {
        ecx = g_103d0030;
        edx = 0x200u;
    }
    else
    {
        ecx = g_103d0030;
    E_10318e65:;
        l_260.f_0 = (uintptr_t)(&l_18);
        l_264.f_0 = arg1;
        l_268.f_0 = (uint32_t)((uint32_t)((int8_t)ebx));
        *out_ecx = ecx;
        *out_edx = 0x200u;
        *out_eax = ((XI_AT(-620) write_char((uint32_t)((int8_t)ebx), (struct o_1031943c_1 *)arg1, (uint32_t *)(&l_18), (uint32_t)((int8_t)ebx), (*out_edx), out_eax, out_ecx, out_edx)), (*out_eax));
        t74 = (uint32_t)(*out_ecx);
        t75 = (uint32_t)(*out_edx);
        t76 = ((struct o_10001240_v247 *)esi)->f_0;
        arg_0x8 = (uintptr_t)(&((struct o_10001240_v247 *)esi)->p_1);
        ecx = t74;
        edx = t75;
        ebx = ((uint32_t)ebx & 0xffffff00u) | t76;
        loc_4 = l_4.f_0;
        loc_254 = l_254.f_0;
        loc_258 = l_258.f_0;
        loc_25c = l_25c.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0_4;
        loc_34 = l_34.f_0;
        loc_40 = l_40.f_0;
        loc_3c = l_3c.f_0;
        loc_10 = l_10.f_0;
        loc_c = l_c.f_0;
        loc_8 = l_8.f_0_4;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_44 = l_44.f_0;
    }
E_10318e7e:;
    l_260.f_0 = (uintptr_t)(&l_18);
    l_264.f_0 = arg1;
    l_268.f_0 = (uint32_t)((uint32_t)((int8_t)ebx));
    *out_edx = edx;
    *out_eax = ((XI_AT(-620) write_char((uint32_t)((int8_t)ebx), (struct o_1031943c_1 *)arg1, (uint32_t *)(&l_18), (uint32_t)((int8_t)ebx), (*out_edx), out_eax, out_ecx, out_edx)), (*out_eax));
    t77 = (uint32_t)(*out_edx);
    edx = t77;
    loc_4 = l_4.f_0;
    loc_254 = l_254.f_0;
    loc_258 = l_258.f_0;
    loc_25c = l_25c.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0_4;
    loc_34 = l_34.f_0;
    loc_40 = l_40.f_0;
    loc_3c = l_3c.f_0;
    loc_10 = l_10.f_0;
    loc_30 = 0u;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0_4;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_44 = l_44.f_0;
    goto L_10319403;
L_10318e96:;
E_10318e96:;
    if (((int8_t)ebx) > 103)
    {
        eax = (uint32_t)((int8_t)ebx);
        goto L_103190da;
    }
    eax = (uint32_t)((int8_t)ebx);
E_10318ea2:;
    if (((int32_t)eax) >= 101)
    {
        goto L_10318f41;
    }
E_10318eab:;
    if (((int32_t)eax) > 88)
    {
        goto L_10318fa0;
    }
    zf = eax == 0x58u;
E_10318eb4:;
    if (zf)
    {
        goto L_1031914e;
    }
E_10318eba:;
    if (eax == 0x43u)
    {
        goto L_10318f64;
    }
    eax = (uint32_t)eax - 0x43u;
E_10318ec3:;
    if (eax == 2u)
    {
        goto L_10318f37;
    }
    eax = (uint32_t)eax - 2u;
E_10318ec7:;
    if (eax == 2u)
    {
        goto L_10318f37;
    }
    eax = (uint32_t)eax - 2u;
E_10318ecb:;
    if (eax != 0xcu)
    {
        eax = (uint32_t)eax - 0xcu;
        edx = 0x200u;
        goto L_103192f2;
    }
E_10318ed4:;
    if (((uint32_t)loc_8 & 0x830u) == 0u)
    {
    E_10318edc:;
        l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 0x800u);
        loc_8 = (uint32_t)loc_8 | 0x800u;
    }
L_10318edf:;
E_10318edf:;
    if (((uint32_t)loc_c) == 0xffffffffu)
    {
        esi = 0x7fffffffu;
    }
    else
    {
    E_10318eea:;
        esi = (uint32_t)loc_c;
    }
E_10318eed:;
    l_260.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&arg_at_c);
    t30 = get_int_arg((uintptr_t *)(&arg_at_c));
    l_10.f_0 = t30;
    if ((l_8.f_0_2 & 0x810u) == 0u)
    {
        ecx = t30;
        loc_10 = t30;
    E_10319122:;
        if (ecx == 0)
        {
        E_10319126:;
            l_10.f_0 = g_103d0790;
            ecx = g_103d0790;
            loc_10 = g_103d0790;
        }
    E_1031912f:;
        eax = ecx;
    L_10319131:;
    E_10319131:;
        if (esi == 0)
        {
            edx = esi;
            goto L_10319140;
        }
        edx = esi;
        esi = (uint32_t)esi - 1u;
    E_10319138:;
        if ((*((uint8_t *)eax)) == 0u)
        {
            goto L_10319140;
        }
    E_1031913d:;
        eax = (uint32_t)eax + 1u;
        goto L_10319131;
    }
    else
    {
        ecx = t30;
        loc_10 = t30;
    E_10318f08:;
        if (ecx == 0)
        {
        E_10318f0c:;
            l_10.f_0 = g_103d0794;
            ecx = g_103d0794;
            loc_10 = g_103d0794;
        }
    E_10318f15:;
        l_30.f_0 = 1u;
        eax = ecx;
    L_10318f1e:;
    E_10318f1e:;
        if (esi == 0)
        {
            edx = esi;
            goto L_10319119;
        }
        edx = esi;
        esi = (uint32_t)esi - 1u;
    E_10318f29:;
        if ((*((uint16_t *)eax)) == 0u)
        {
            goto L_10319119;
        }
    E_10318f33:;
        eax = (uint32_t)eax + 2u;
        goto L_10318f1e;
    }
L_103192ef:;
E_103192ef:;
    l_14.f_0 = eax;
    loc_4 = l_4.f_0;
    loc_254 = l_254.f_0;
    loc_258 = l_258.f_0;
    loc_25c = l_25c.f_0;
    loc_14 = eax;
    loc_18 = l_18.f_0_4;
    loc_34 = l_34.f_0;
    loc_40 = l_40.f_0;
    loc_3c = l_3c.f_0;
    loc_2c = l_2c.f_0;
    loc_44 = l_44.f_0;
L_103192f2:;
E_103192f2:;
    if (loc_3c == 0u)
    {
    E_103192fc:;
        if (((uint32_t)loc_8 & 0x40u) == 0u)
        {
            ebx = loc_8;
        }
        else
        {
            ebx = loc_8;
        E_10319304:;
            if (!(((uint32_t)ebx >> 8u) & 1u))
            {
                goto L_1031930f;
            }
        E_10319309:;
            l_1a = (uint8_t)0x2du;
        L_10319323:;
        E_10319323:;
            l_28.f_0 = 1u;
            loc_28 = 1u;
        }
    L_1031932a:;
    E_1031932a:;
        if (((uint32_t)ebx & 0xcu) != 0u)
        {
            esi = ((uint32_t)loc_2c - (uint32_t)loc_28) - (uint32_t)loc_14;
        }
        else
        {
            esi = ((uint32_t)loc_2c - (uint32_t)loc_28) - (uint32_t)loc_14;
        E_10319338:;
            l_260.f_0 = (uintptr_t)(&l_18);
            l_264.f_0 = arg1;
            l_268.f_0 = esi;
            l_26c.f_0 = 0x20u;
            *out_ecx = ecx;
            *out_edx = edx;
            *out_eax = (XI_AT(-624) write_multi_char((void *)(*out_ecx), (struct o_100013c0_t3 *)(&l_18), 0x20u, esi, arg1, edi, edx, out_ecx, out_edx));
            t44 = (uint32_t)(*out_ecx);
            t45 = (uint32_t)(*out_edx);
            ecx = t44;
            edx = t45;
            loc_4 = l_4.f_0;
            loc_254 = l_254.f_0;
            loc_258 = l_258.f_0;
            loc_25c = l_25c.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0_4;
            loc_34 = l_34.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_10 = l_10.f_0;
            loc_30 = l_30.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_44 = l_44.f_0;
        }
    E_1031934a:;
        l_260.f_0 = (uintptr_t)(&l_18);
        l_264.f_0 = arg1;
        l_268.f_0 = loc_28;
        l_26c.f_0 = (uintptr_t)(&l_1a);
        *out_ecx = ecx;
        *out_edx = edx;
        *out_eax = ((XI_AT(-624) write_string((uintptr_t)(&l_1a), loc_28, arg1, (uint32_t *)(&l_18), ebx, out_eax, out_ecx, out_edx)), (*out_eax));
        t46 = (*out_ecx);
        t47 = (uint32_t)(*out_edx);
        if (((uint32_t)ebx & 8u) == 0u)
        {
            ecx = t46;
            edx = t47;
        }
        else
        {
            ecx = t46;
            edx = t47;
        E_10319365:;
            if (((uint32_t)ebx & 4u) == 0u)
            {
            E_1031936a:;
                l_260.f_0 = (uintptr_t)(&l_18);
                l_264.f_0 = arg1;
                l_268.f_0 = esi;
                l_26c.f_0 = 0x30u;
                *out_ecx = ecx;
                *out_edx = edx;
                *out_eax = (XI_AT(-624) write_multi_char((void *)(*out_ecx), (struct o_100013c0_t3 *)(&l_18), 0x30u, esi, arg1, edi, edx, out_ecx, out_edx));
                t48 = (uint32_t)(*out_ecx);
                t49 = (uint32_t)(*out_edx);
                ecx = t48;
                edx = t49;
            }
        }
    E_1031937c:;
        if (l_30.f_0 == 0u)
        {
            goto L_103193c3;
        }
    E_10319382:;
        if (((int32_t)l_14.f_0) <= 0)
        {
            goto L_103193c3;
        }
    E_10319388:;
        eax = l_14.f_0;
        ebx = l_10.f_0;
        edi = (uint32_t)l_14.f_0 - 1u;
    L_10319391:;
    E_10319391:;
        t50 = ((uint32_t)eax & 0xffff0000u) | ((struct o_1002ce20_v823 *)ebx)->f_0_2;
        l_260.f_0 = t50;
        l_264.f_0 = (uintptr_t)(((void *)&l_50.p_8));
        *out_eax = (uintptr_t)(((void *)&l_50.p_8));
        t51 = (uint32_t)(XI_AT(-616) fn_10323bf7((void *)ecx, (uintptr_t)(((void *)&l_50.p_8)), t50, edi, edx, esi, t50, out_eax, out_ecx, out_edx));
        t52 = (uint32_t)(*out_edx);
        if (((int32_t)t51) <= 0)
        {
            eax = t51;
            ecx = l_260.f_0;
            edx = t52;
            ebx = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ebx) + 2));
            goto L_103193d8;
        }
        eax = t51;
        edx = t52;
        ebx = (uintptr_t)(((unsigned char *)((struct o_1002ce20_v823 *)ebx) + 2));
    E_103193a6:;
        l_260.f_0 = (uintptr_t)(&l_18);
        l_264.f_0 = arg1;
        l_268.f_0 = eax;
        l_26c.f_0 = (uintptr_t)(((void *)&l_50.p_8));
        *out_ecx = (uintptr_t)(&l_18);
        *out_edx = edx;
        *out_eax = ((XI_AT(-624) write_string((uintptr_t)(((void *)&l_50.p_8)), eax, arg1, (uint32_t *)(&l_18), ebx, out_eax, out_ecx, out_edx)), (*out_eax));
        t53 = (*out_ecx);
        t54 = (uint32_t)(*out_edx);
        if (edi != 0)
        {
            eax = edi;
            ecx = t53;
            edx = t54;
            edi = (uint32_t)edi - 1u;
            goto L_10319391;
        }
        eax = edi;
        ecx = t53;
        edx = t54;
    E_103193c1:;
    L_103193d8:;
    E_103193d8:;
        if ((l_8.f_0_1 & 4u) == 0u)
        {
            loc_3c = l_3c.f_0;
            loc_4 = l_4.f_0;
            loc_254 = l_254.f_0;
            loc_258 = l_258.f_0;
            loc_25c = l_25c.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0_4;
            loc_34 = l_34.f_0;
            loc_40 = l_40.f_0;
            loc_10 = l_10.f_0;
            loc_30 = l_30.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_44 = l_44.f_0;
        }
        else
        {
        E_103193de:;
            l_260.f_0 = (uintptr_t)(&l_18);
            l_264.f_0 = arg1;
            l_268.f_0 = esi;
            l_26c.f_0 = 0x20u;
            *out_eax = (uintptr_t)(&l_18);
            *out_ecx = ecx;
            *out_edx = edx;
            t60 = (XI_AT(-624) write_multi_char((void *)(*out_ecx), (struct o_100013c0_t3 *)(&l_18), 0x20u, esi, arg1, edi, edx, out_ecx, out_edx));
            t61 = (uint32_t)(*out_ecx);
            t62 = (uint32_t)(*out_edx);
            eax = t60;
            ecx = t61;
            edx = t62;
            loc_3c = l_3c.f_0;
            loc_4 = l_4.f_0;
            loc_254 = l_254.f_0;
            loc_258 = l_258.f_0;
            loc_25c = l_25c.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0_4;
            loc_34 = l_34.f_0;
            loc_40 = l_40.f_0;
            loc_10 = l_10.f_0;
            loc_30 = l_30.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            loc_28 = l_28.f_0;
            loc_2c = l_2c.f_0;
            loc_44 = l_44.f_0;
        }
    }
L_103193f0:;
E_103193f0:;
    if (loc_34 != 0)
    {
    E_103193f6:;
        l_260.f_0 = loc_34;
        *out_ebx = ebx;
        *out_eax = (XI_AT(-612) fn_10312eed((void *)ecx, loc_34, 0u, ebx, edi, edx, esi, 0, out_eax, out_ecx, out_edx));
        t63 = (uint32_t)(*out_edx);
        l_34.f_0 = 0u;
        edx = t63;
        loc_4 = l_4.f_0;
        loc_254 = l_254.f_0;
        loc_258 = l_258.f_0;
        loc_25c = l_25c.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0_4;
        loc_34 = 0u;
        loc_40 = l_40.f_0;
        loc_3c = l_3c.f_0;
        loc_10 = l_10.f_0;
        loc_30 = l_30.f_0;
        loc_c = l_c.f_0;
        loc_8 = l_8.f_0_4;
        loc_28 = l_28.f_0;
        loc_2c = l_2c.f_0;
        loc_44 = l_44.f_0;
    }
    goto L_10319403;
L_10318f37:;
E_10318f37:;
    l_44.f_0 = 1u;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 0x20u));
    loc_44 = 1u;
L_10318f41:;
E_10318f41:;
    l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 0x40u);
    l_10.f_0 = (uintptr_t)(&l_250);
    if (((int32_t)loc_c) >= 0)
    {
        zf = loc_c == 0;
        loc_8 = (uint32_t)loc_8 | 0x40u;
    E_10319025:;
        if (!zf)
        {
        E_10319035:;
            if (((int32_t)loc_c) > 512)
            {
            E_1031903a:;
                l_c.f_0 = 0x200u;
                loc_c = 0x200u;
            }
        E_1031903d:;
            if (((int32_t)loc_c) <= 163)
            {
                edx = 0x200u;
                edi = (uintptr_t)(&l_250);
                loc_10 = (uintptr_t)(&l_250);
            }
            else
            {
            E_10319046:;
                l_260.f_0 = (uint32_t)(((uint32_t)loc_c) + 0x15du);
                *out_eax = ((uint32_t)loc_c) + 0x15du;
                t16 = (XI_AT(-612) fn_10312fd6(((uint32_t)loc_c) + 0x15du, out_ecx));
                t17 = (*out_edx);
                l_34.f_0 = t16;
                if (t16 == 0)
                {
                    edx = t17;
                    loc_34 = t16;
                E_10319063:;
                    l_c.f_0 = 0xa3u;
                    edi = (uintptr_t)(&l_250);
                    loc_4 = l_4.f_0;
                    loc_254 = l_254.f_0;
                    loc_258 = l_258.f_0;
                    loc_25c = l_25c.f_0;
                    loc_18 = l_18.f_0_4;
                    loc_40 = l_40.f_0;
                    loc_44 = l_44.f_0;
                    loc_8 = l_8.f_0_4;
                    loc_10 = (uintptr_t)(&l_250);
                    loc_c = 0xa3u;
                    loc_3c = l_3c.f_0;
                    loc_30 = l_30.f_0;
                    loc_28 = l_28.f_0;
                    loc_2c = l_2c.f_0;
                }
                else
                {
                    eax = t16;
                    edx = t17;
                    loc_34 = t16;
                E_1031905c:;
                    l_10.f_0 = eax;
                    edi = eax;
                    loc_4 = l_4.f_0;
                    loc_254 = l_254.f_0;
                    loc_258 = l_258.f_0;
                    loc_25c = l_25c.f_0;
                    loc_18 = l_18.f_0_4;
                    loc_40 = l_40.f_0;
                    loc_44 = l_44.f_0;
                    loc_8 = l_8.f_0_4;
                    loc_10 = eax;
                    loc_c = l_c.f_0;
                    loc_3c = l_3c.f_0;
                    loc_30 = l_30.f_0;
                    loc_28 = l_28.f_0;
                    loc_2c = l_2c.f_0;
                }
            }
        }
        else
        {
        E_10319027:;
            if (((uint8_t)ebx) != 0x67u)
            {
                edx = 0x200u;
                edi = (uintptr_t)(&l_250);
                loc_10 = (uintptr_t)(&l_250);
            }
            else
            {
            E_1031902c:;
                l_c.f_0 = 1u;
                edx = 0x200u;
                edi = (uintptr_t)(&l_250);
                loc_10 = (uintptr_t)(&l_250);
                loc_c = 1u;
            }
        }
    }
    else
    {
        loc_8 = (uint32_t)loc_8 | 0x40u;
    E_10318f58:;
        l_c.f_0 = 6u;
        edx = 0x200u;
        edi = (uintptr_t)(&l_250);
        loc_10 = (uintptr_t)(&l_250);
        loc_c = 6u;
    }
E_1031906a:;
    l_260.f_0 = loc_44;
    t18 = (uint32_t)arg_0xc + 8u;
    arg_0xc = t18;
    l_264.f_0 = loc_c;
    t19 = ((uint32_t *)t18)[-2];
    l_50.f_0 = t19;
    t20 = ((uint32_t *)t18)[-1];
    ((struct o_100013c0_t3 *)&l_50.p_4)->f_0 = t20;
    l_268.f_0 = (uint32_t)((uint32_t)((int8_t)ebx));
    l_26c.f_0 = edi;
    l_270.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = edx;
    t21 = XI_CALL_AT(-604, (uintptr_t)g_103d0778, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)t19, (uintptr_t)(&l_50), (uintptr_t)edi, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)((int8_t)ebx)))), (uintptr_t)loc_c, (uintptr_t)loc_44);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((uint32_t)l_8.f_0_4 & 0x80u) == 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        esi = (uint32_t)l_8.f_0_4 & 0x80u;
    }
    else
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        esi = (uint32_t)l_8.f_0_4 & 0x80u;
    E_103190a2:;
        if (l_c.f_0 == 0)
        {
        E_103190a8:;
            l_260.f_0 = edi;
            *out_eax = eax;
            *out_edx = edx;
            t24 = XI_CALL_AT(-604, (uintptr_t)g_103d0784, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)edi);
            t25 = (*out_edx);
            eax = t24;
            ecx = l_260.f_0;
            edx = t25;
        }
    }
E_103190b0:;
    if (((uint8_t)ebx) == 0x67u)
    {
    E_103190b5:;
        if (esi == 0)
        {
        E_103190b9:;
            l_260.f_0 = edi;
            *out_eax = eax;
            *out_edx = edx;
            t26 = XI_CALL_AT(-604, (uintptr_t)g_103d077c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)edi);
            t27 = (*out_edx);
            eax = t26;
            ecx = l_260.f_0;
            edx = t27;
        }
    }
E_103190c1:;
    if ((*((uint8_t *)edi)) != 0x2du)
    {
        loc_10 = l_10.f_0;
    }
    else
    {
    E_103190c6:;
        *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1)) = (uint8_t)((*((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1))) | 1u);
        l_10.f_0 = (uint32_t)((uint32_t)edi + 1u);
        loc_10 = (uint32_t)edi + 1u;
        edi = (uint32_t)edi + 1u;
    }
E_103190ce:;
    l_260.f_0 = edi;
    loc_260 = edi;
L_103190cf:;
E_103190cf:;
    *out_edx = edx;
    t28 = fn_10317480(loc_260, eax, (*out_edx), out_edx);
    t29 = (*out_edx);
    eax = t28;
    ecx = l_260.f_0;
    edx = t29;
    loc_30 = l_30.f_0;
    loc_10 = l_10.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0_4;
    loc_28 = l_28.f_0;
    goto L_103192ef;
L_10318f64:;
E_10318f64:;
    if (((uint32_t)loc_8 & 0x830u) == 0u)
    {
    E_10318f6c:;
        l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 0x800u);
        loc_8 = (uint32_t)loc_8 | 0x800u;
    }
L_10318f6f:;
E_10318f6f:;
    l_260.f_0 = (uintptr_t)(&arg_at_c);
    if (((uint32_t)loc_8 & 0x810u) == 0u)
    {
    E_10318fb6:;
        *out_eax = (uintptr_t)(&arg_at_c);
        *out_edx = 0x200u;
        t11 = (uint32_t)get_int_arg((uintptr_t *)(&arg_at_c));
        t12 = (uint32_t)(*out_edx);
        l_250 = (uint8_t)((uint8_t)t11);
        l_14.f_0 = 1u;
        ecx = (uintptr_t)(&arg_at_c);
        edx = t12;
        loc_14 = 1u;
        loc_3c = l_3c.f_0;
    }
    else
    {
    E_10318f7b:;
        *out_eax = (uintptr_t)(&arg_at_c);
        *out_ecx = ecx;
        *out_edx = 0x200u;
        t5 = get_short_arg((uintptr_t *)(&arg_at_c));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        l_264.f_0 = t5;
        l_268.f_0 = (uintptr_t)(&l_250);
        *out_eax = (uintptr_t)(&l_250);
        t8 = (XI_AT(-620) fn_10323bf7((void *)t6, (uintptr_t)(&l_250), t5, edi, t7, esi, t5, out_eax, out_ecx, out_edx));
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        l_14.f_0 = t8;
        if (((int32_t)t8) >= 0)
        {
            ecx = t9;
            edx = t10;
            loc_14 = t8;
            loc_3c = l_3c.f_0;
        }
        else
        {
            ecx = t9;
            edx = t10;
            loc_14 = t8;
        E_10318f97:;
            l_3c.f_0 = 1u;
            loc_3c = 1u;
        }
    }
E_10318fc9:;
    l_10.f_0 = (uintptr_t)(&l_250);
    eax = (uintptr_t)(&l_250);
    loc_4 = l_4.f_0;
    loc_254 = l_254.f_0;
    loc_258 = l_258.f_0;
    loc_25c = l_25c.f_0;
    loc_18 = l_18.f_0_4;
    loc_34 = l_34.f_0;
    loc_40 = l_40.f_0;
    loc_10 = (uintptr_t)(&l_250);
    loc_30 = l_30.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0_4;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_44 = l_44.f_0;
    goto L_103192f2;
L_10318fa0:;
E_10318fa0:;
    if (eax == 0x5au)
    {
        goto L_10318fd7;
    }
    eax = (uint32_t)eax - 0x5au;
E_10318fa5:;
    if (eax == 9u)
    {
        goto L_10318f6f;
    }
    eax = (uint32_t)eax - 9u;
E_10318faa:;
    if (eax == 1u)
    {
        goto L_103191b3;
    }
    eax = (uint32_t)eax - 1u;
E_10318fb1:;
    edx = 0x200u;
    goto L_103192f2;
L_10318fd7:;
E_10318fd7:;
    l_260.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = 0x200u;
    t13 = (uint32_t)get_int_arg((uintptr_t *)(&arg_at_c));
    t14 = (uint32_t)(*out_edx);
    if (t13 == 0u)
    {
        ecx = (uintptr_t)(&arg_at_c);
        edx = t14;
        goto L_10319017;
    }
    eax = t13;
    edx = t14;
E_10318fe5:;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
        ecx = ((struct o_1000d400_0 *)eax)->f_4;
        goto L_10319017;
    }
    ecx = ((struct o_1000d400_0 *)eax)->f_4;
E_10318fec:;
    if (((uint32_t)l_8.f_0_4 & 0x800u) == 0u)
    {
        goto L_10319008;
    }
E_10318ff1:;
    l_10.f_0 = ecx;
    t15 = ((uint32_t)((int16_t)(*((uint16_t *)eax)))) >> 1u;
    l_14.f_0 = t15;
    l_30.f_0 = 1u;
    eax = t15;
    loc_4 = l_4.f_0;
    loc_254 = l_254.f_0;
    loc_258 = l_258.f_0;
    loc_25c = l_25c.f_0;
    loc_14 = t15;
    loc_18 = l_18.f_0_4;
    loc_34 = l_34.f_0;
    loc_40 = l_40.f_0;
    loc_3c = l_3c.f_0;
    loc_10 = ecx;
    loc_30 = 1u;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0_4;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_44 = l_44.f_0;
    goto L_103192f2;
L_10319008:;
E_10319008:;
    l_30.f_0 = 0u;
    l_10.f_0 = ecx;
    eax = (uint32_t)((int16_t)(*((uint16_t *)eax)));
    loc_30 = 0u;
    loc_10 = ecx;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0_4;
    loc_28 = l_28.f_0;
    goto L_103192ef;
L_10319017:;
E_10319017:;
    l_10.f_0 = g_103d0790;
    l_260.f_0 = g_103d0790;
    eax = g_103d0790;
    loc_260 = g_103d0790;
    loc_10 = g_103d0790;
    goto L_103190cf;
L_103190da:;
E_103190da:;
    if (eax == 0x69u)
    {
        goto L_103191b3;
    }
    eax = (uint32_t)eax - 0x69u;
E_103190e3:;
    if (eax == 5u)
    {
        goto L_10319189;
    }
    eax = (uint32_t)eax - 5u;
E_103190ec:;
    if (eax == 1u)
    {
        goto L_10319177;
    }
    eax = (uint32_t)eax - 1u;
E_103190f3:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_10319147;
    }
    eax = (uint32_t)eax - 1u;
E_103190f6:;
    if (eax == 3u)
    {
        goto L_10318edf;
    }
    eax = (uint32_t)eax - 3u;
E_103190ff:;
    if (eax == 2u)
    {
        goto L_103191b7;
    }
    eax = (uint32_t)eax - 2u;
E_10319107:;
    if (eax != 3u)
    {
        eax = (uint32_t)eax - 3u;
        edx = 0x200u;
        goto L_103192f2;
    }
    eax = (uint32_t)eax - 3u;
E_10319110:;
    l_38 = 0x27u;
    loc_38 = 0x27u;
L_10319155:;
E_10319155:;
    l_14.f_0 = 0x10u;
    if (((uint32_t)loc_8 & 0x80u) == 0u)
    {
        loc_14 = 0x10u;
    }
    else
    {
    E_10319162:;
        l_1a = (uint8_t)0x30u;
        l_28.f_0 = 2u;
        l_19 = (uint8_t)((uint8_t)(((uint8_t)loc_38) + 0x51u));
        loc_14 = 0x10u;
        loc_28 = 2u;
    }
L_103191be:;
E_103191be:;
    if ((((uint32_t)loc_8 >> 8u) & 0x80u) == 0u)
    {
    E_103191d0:;
        if (((uint32_t)loc_8 & 0x20u) == 0u)
        {
            goto L_103191f7;
        }
    E_103191d6:;
        l_260.f_0 = (uintptr_t)(&arg_at_c);
        if (((uint32_t)loc_8 & 0x40u) == 0u)
        {
        E_103191ec:;
            *out_eax = (uintptr_t)(&arg_at_c);
            t38 = (uint32_t)get_int_arg((uintptr_t *)(&arg_at_c));
            eax = (uint16_t)t38;
        }
        else
        {
        E_103191e0:;
            *out_eax = (uintptr_t)(&arg_at_c);
            t37 = (uint32_t)get_int_arg((uintptr_t *)(&arg_at_c));
            eax = (uint32_t)((int16_t)t37);
        }
    L_103191e9:;
    E_103191e9:;
        edx = (uint32_t)(((int32_t)eax) >> 0x1fu);
    }
    else
    {
    E_103191c4:;
        l_260.f_0 = (uintptr_t)(&arg_at_c);
        *out_eax = (uintptr_t)(&arg_at_c);
        *out_edx = 0x200u;
        t35 = get_int64_arg((uintptr_t *)(&arg_at_c), edx);
        t36 = (uint32_t)(*out_edx);
        eax = t35;
        edx = t36;
    }
L_10319211:;
E_10319211:;
    if ((l_8.f_0_1 & 0x40u) == 0u)
    {
        goto L_10319234;
    }
E_10319217:;
    if (((int32_t)edx) > 0)
    {
        goto L_10319234;
    }
    sf = ((int32_t)edx) < 0;
E_1031921b:;
    if (sf)
    {
        goto L_10319221;
    }
E_1031921d:;
    if (1u)
    {
        goto L_10319234;
    }
L_10319221:;
E_10319221:;
    l_24.f_0 = (uint32_t)(-(uint32_t)eax);
    *((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1)) = (uint8_t)((*((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1))) | 1u);
    t41 = -((uint32_t)edx + (eax != 0));
    l_20.f_0 = t41;
    edx = t41;
    loc_24 = -(uint32_t)eax;
    loc_20 = t41;
L_1031923a:;
E_1031923a:;
    if (((*((uint8_t *)((unsigned char *)&l_8.f_0_4 + 1))) & 0x80u) == 0u)
    {
    E_10319240:;
        l_20.f_0 = 0u;
        loc_20 = 0u;
    }
E_10319244:;
    if (((int32_t)l_c.f_0) >= 0)
    {
    E_10319253:;
        t42 = (uint32_t)l_8.f_0_4 & 0xfffffff7u;
        l_8.f_0_4 = t42;
        if (((int32_t)l_c.f_0) <= 512)
        {
            loc_c = l_c.f_0;
            loc_8 = t42;
        }
        else
        {
            loc_8 = t42;
        E_10319261:;
            l_c.f_0 = 0x200u;
            loc_c = 0x200u;
        }
    }
    else
    {
    E_1031924a:;
        l_c.f_0 = 1u;
        loc_c = 1u;
        loc_8 = l_8.f_0_4;
    }
E_10319264:;
    if (((uint32_t)loc_24 | (uint32_t)loc_20) != 0u)
    {
        loc_28 = l_28.f_0;
    }
    else
    {
    E_1031926c:;
        l_28.f_0 = 0u;
        loc_28 = 0u;
    }
E_10319270:;
    l_10.f_0 = (uintptr_t)(&l_51);
    ecx = (uintptr_t)(&arg_at_c);
    loc_10 = (uintptr_t)(&l_51);
L_10319276:;
E_10319276:;
    l_c.f_0 = (uint32_t)((uint32_t)loc_c - 1u);
    if (((int32_t)loc_c) > 0)
    {
        loc_c = (uint32_t)loc_c - 1u;
        goto L_10319288;
    }
    loc_c = (uint32_t)loc_c - 1u;
E_10319280:;
    if (((uint32_t)loc_24 | (uint32_t)loc_20) == 0u)
    {
        goto L_103192c7;
    }
L_10319288:;
E_10319288:;
    t64 = (uint32_t)(((int32_t)l_14.f_0) >> 0x1fu);
    t65 = l_14.f_0;
    l_260.f_0 = t64;
    l_264.f_0 = t65;
    l_268.f_0 = loc_20;
    l_26c.f_0 = loc_24;
    *out_eax = t65;
    *out_ecx = ecx;
    *out_edx = t64;
    t66 = free_aullrem_103168f0(t64, loc_24, loc_20, t65, out_edx);
    t67 = (*out_ecx);
    t68 = (uint32_t)(*out_edx);
    l_260.f_0 = t64;
    l_264.f_0 = t65;
    t69 = l_20.f_0;
    l_268.f_0 = t69;
    t70 = l_24.f_0;
    l_26c.f_0 = t70;
    *out_ecx = t67;
    *out_edx = t68;
    t71 = free_aulldiv_10316970(t64, t70, t69, t65, out_edx);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    l_24.f_0 = t71;
    l_20.f_0 = t73;
    if (((int32_t)(t66 + 0x30u)) <= 57)
    {
        ecx = t72;
        edx = t73;
        ebx = t66 + 0x30u;
        loc_10 = l_10.f_0;
        loc_24 = t71;
        loc_20 = t73;
    }
    else
    {
        ecx = t72;
        edx = t73;
        ebx = t66 + 0x30u;
        loc_10 = l_10.f_0;
        loc_24 = t71;
        loc_20 = t73;
    E_103192ba:;
        ebx = (uint32_t)ebx + l_38;
    }
E_103192bd:;
    l_10.f_0 = (uintptr_t)(((void *)((unsigned char *)((uint8_t *)loc_10) - 1)));
    *((uint8_t *)loc_10) = (uint8_t)((uint8_t)ebx);
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0_4;
    loc_28 = l_28.f_0;
    loc_10 = (uintptr_t)(((void *)((unsigned char *)((uint8_t *)loc_10) - 1)));
    goto L_10319276;
L_10319119:;
E_10319119:;
    eax = (uint32_t)(((int32_t)((uint32_t)eax - (uint32_t)ecx)) >> 1u);
    loc_30 = 1u;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0_4;
    loc_28 = l_28.f_0;
    goto L_103192ef;
L_10319140:;
E_10319140:;
    eax = (uint32_t)eax - (uint32_t)ecx;
    loc_30 = l_30.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0_4;
    loc_28 = l_28.f_0;
    goto L_103192ef;
L_10319147:;
E_10319147:;
    l_c.f_0 = 8u;
    loc_c = 8u;
L_1031914e:;
E_1031914e:;
    l_38 = 7u;
    loc_38 = 7u;
    goto L_10319155;
L_10319177:;
E_10319177:;
    l_14.f_0 = 8u;
    if (((uint32_t)loc_8 & 0x80u) == 0u)
    {
        loc_14 = 8u;
        loc_38 = l_38;
    }
    else
    {
    E_10319184:;
        l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 0x200u);
        loc_14 = 8u;
        loc_38 = l_38;
        loc_8 = (uint32_t)loc_8 | 0x200u;
    }
    goto L_103191be;
L_10319189:;
E_10319189:;
    l_260.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&arg_at_c);
    *out_edx = 0x200u;
    t31 = (uint32_t)get_int_arg((uintptr_t *)(&arg_at_c));
    t32 = (uint32_t)(*out_edx);
    if ((l_8.f_0_1 & 0x20u) == 0u)
    {
        eax = t31;
        edx = t32;
    E_103191a2:;
        t34 = l_18.f_0_4;
        ((struct o_100013c0_t3 *)eax)->f_0 = t34;
        ecx = t34;
    }
    else
    {
        eax = t31;
        edx = t32;
    E_10319199:;
        t33 = l_18.f_0_2;
        *((uint16_t *)eax) = (uint16_t)((uint16_t)t33);
        ecx = ((uint32_t)((uintptr_t)(&arg_at_c) & 0xffff0000u)) | t33;
    }
E_103191a7:;
    l_3c.f_0 = 1u;
    loc_3c = 1u;
    loc_4 = l_4.f_0;
    loc_254 = l_254.f_0;
    loc_258 = l_258.f_0;
    loc_25c = l_25c.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0_4;
    loc_34 = l_34.f_0;
    loc_40 = l_40.f_0;
    loc_10 = l_10.f_0;
    loc_30 = l_30.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0_4;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
    loc_44 = l_44.f_0;
    goto L_103193f0;
L_103191b3:;
E_103191b3:;
    l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 | 0x40u);
    loc_8 = (uint32_t)loc_8 | 0x40u;
L_103191b7:;
E_103191b7:;
    l_14.f_0 = 0xau;
    loc_14 = 0xau;
    loc_38 = l_38;
    goto L_103191be;
L_103191f7:;
E_103191f7:;
    l_260.f_0 = (uintptr_t)(&arg_at_c);
    if (((uint32_t)loc_8 & 0x40u) == 0u)
    {
        goto L_10319209;
    }
E_10319201:;
    *out_eax = (uintptr_t)(&arg_at_c);
    t39 = get_int_arg((uintptr_t *)(&arg_at_c));
    eax = t39;
    goto L_103191e9;
L_10319209:;
E_10319209:;
    *out_eax = (uintptr_t)(&arg_at_c);
    t40 = get_int_arg((uintptr_t *)(&arg_at_c));
    eax = t40;
    edx = 0u;
    goto L_10319211;
L_10319234:;
E_10319234:;
    l_24.f_0 = eax;
    l_20.f_0 = edx;
    loc_24 = eax;
    loc_20 = edx;
    goto L_1031923a;
L_103192c7:;
E_103192c7:;
    l_10.f_0 = (uint32_t)((uint32_t)loc_10 + 1u);
    t43 = (uint32_t)(((uintptr_t)(&l_51) - loc_10) / XI_BY(1, 8) * XI_BY(1, 4));
    l_14.f_0 = t43;
    if ((((uint32_t)loc_8 >> 8u) & 2u) == 0u)
    {
        eax = t43;
        loc_4 = l_4.f_0;
        loc_254 = l_254.f_0;
        loc_258 = l_258.f_0;
        loc_25c = l_25c.f_0;
        loc_14 = t43;
        loc_18 = l_18.f_0_4;
        loc_34 = l_34.f_0;
        loc_40 = l_40.f_0;
        loc_3c = l_3c.f_0;
        loc_10 = (uint32_t)loc_10 + 1u;
        loc_30 = l_30.f_0;
        loc_2c = l_2c.f_0;
        loc_44 = l_44.f_0;
        goto L_103192f2;
    }
    eax = t43;
    loc_10 = (uint32_t)loc_10 + 1u;
    loc_14 = t43;
E_103192d9:;
    if ((*((uint8_t *)loc_10)) != 0x30u)
    {
        goto L_103192e5;
    }
    ecx = (uintptr_t)((uint8_t *)loc_10);
E_103192e1:;
    if (eax != 0)
    {
        loc_4 = l_4.f_0;
        loc_254 = l_254.f_0;
        loc_258 = l_258.f_0;
        loc_25c = l_25c.f_0;
        loc_18 = l_18.f_0_4;
        loc_34 = l_34.f_0;
        loc_40 = l_40.f_0;
        loc_3c = l_3c.f_0;
        loc_30 = l_30.f_0;
        loc_2c = l_2c.f_0;
        loc_44 = l_44.f_0;
        goto L_103192f2;
    }
L_103192e5:;
E_103192e5:;
    l_10.f_0 = (uintptr_t)(((uint8_t *)loc_10) + (-1));
    ((uint8_t *)loc_10)[-1] = (uint8_t)0x30u;
    eax = (uint32_t)eax + 1u;
    ecx = (uintptr_t)(((uint8_t *)loc_10) + (-1));
    loc_30 = l_30.f_0;
    loc_10 = (uintptr_t)(((uint8_t *)loc_10) + (-1));
    goto L_103192ef;
L_1031930f:;
E_1031930f:;
    if (!((uint32_t)ebx & 1u))
    {
        goto L_1031931a;
    }
E_10319314:;
    l_1a = (uint8_t)0x2bu;
    goto L_10319323;
L_1031931a:;
E_1031931a:;
    if (((uint32_t)ebx & 2u) == 0u)
    {
        goto L_1031932a;
    }
E_1031931f:;
    l_1a = (uint8_t)0x20u;
    goto L_10319323;
L_103193c3:;
E_103193c3:;
    l_260.f_0 = (uintptr_t)(&l_18);
    l_264.f_0 = arg1;
    t55 = l_14.f_0;
    l_268.f_0 = t55;
    t56 = l_10.f_0;
    l_26c.f_0 = t56;
    *out_eax = (uintptr_t)(&l_18);
    *out_ecx = ecx;
    *out_edx = edx;
    t57 = ((XI_AT(-624) write_string(t56, t55, arg1, (uint32_t *)(&l_18), ebx, out_eax, out_ecx, out_edx)), (*out_eax));
    t58 = (*out_ecx);
    t59 = (uint32_t)(*out_edx);
    eax = t57;
    ecx = t58;
    edx = t59;
    goto L_103193d8;
    return (uint32_t)eax;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_19
#undef l_1a
#undef l_20
#undef l_24
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260
#undef l_264
#undef l_268
#undef l_26c
#undef l_270
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_50
#undef l_51
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_output_10318c9e(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a12) free_output_10318c9e(((a0) == 0x10318cc6u ? 1u : (a0) == 0x10318cd2u ? 2u : (a0) == 0x10318cdfu ? 3u : (a0) == 0x10318ce9u ? 4u : (a0) == 0x10318ceeu ? 5u : (a0) == 0x10318cf3u ? 6u : (a0) == 0x10318d01u ? 7u : (a0) == 0x10318d03u ? 8u : (a0) == 0x10318d1au ? 9u : (a0) == 0x10318d21u ? 10u : (a0) == 0x10318d3eu ? 11u : (a0) == 0x10318d46u ? 12u : (a0) == 0x10318d4bu ? 13u : (a0) == 0x10318d50u ? 14u : (a0) == 0x10318d54u ? 15u : (a0) == 0x10318d5du ? 16u : (a0) == 0x10318d66u ? 17u : (a0) == 0x10318d6fu ? 18u : (a0) == 0x10318d78u ? 19u : (a0) == 0x10318d81u ? 20u : (a0) == 0x10318d8au ? 21u : (a0) == 0x10318d8fu ? 22u : (a0) == 0x10318da4u ? 23u : (a0) == 0x10318daau ? 24u : (a0) == 0x10318db2u ? 25u : (a0) == 0x10318dc1u ? 26u : (a0) == 0x10318dcau ? 27u : (a0) == 0x10318dcfu ? 28u : (a0) == 0x10318de4u ? 29u : (a0) == 0x10318dedu ? 30u : (a0) == 0x10318e02u ? 31u : (a0) == 0x10318e07u ? 32u : (a0) == 0x10318e0cu ? 33u : (a0) == 0x10318e11u ? 34u : (a0) == 0x10318e1au ? 35u : (a0) == 0x10318e22u ? 36u : (a0) == 0x10318e2bu ? 37u : (a0) == 0x10318e34u ? 38u : (a0) == 0x10318e39u ? 39u : (a0) == 0x10318e3fu ? 40u : (a0) == 0x10318e4du ? 41u : (a0) == 0x10318e51u ? 42u : (a0) == 0x10318e65u ? 43u : (a0) == 0x10318e7eu ? 44u : (a0) == 0x10318e96u ? 45u : (a0) == 0x10318ea2u ? 46u : (a0) == 0x10318eabu ? 47u : (a0) == 0x10318eb4u ? 48u : (a0) == 0x10318ebau ? 49u : (a0) == 0x10318ec3u ? 50u : (a0) == 0x10318ec7u ? 51u : (a0) == 0x10318ecbu ? 52u : (a0) == 0x10318ed4u ? 53u : (a0) == 0x10318edcu ? 54u : (a0) == 0x10318edfu ? 55u : (a0) == 0x10318eeau ? 56u : (a0) == 0x10318eedu ? 57u : (a0) == 0x10318f08u ? 58u : (a0) == 0x10318f0cu ? 59u : (a0) == 0x10318f15u ? 60u : (a0) == 0x10318f1eu ? 61u : (a0) == 0x10318f29u ? 62u : (a0) == 0x10318f33u ? 63u : (a0) == 0x10318f37u ? 64u : (a0) == 0x10318f41u ? 65u : (a0) == 0x10318f58u ? 66u : (a0) == 0x10318f64u ? 67u : (a0) == 0x10318f6cu ? 68u : (a0) == 0x10318f6fu ? 69u : (a0) == 0x10318f7bu ? 70u : (a0) == 0x10318f97u ? 71u : (a0) == 0x10318fa0u ? 72u : (a0) == 0x10318fa5u ? 73u : (a0) == 0x10318faau ? 74u : (a0) == 0x10318fb1u ? 75u : (a0) == 0x10318fb6u ? 76u : (a0) == 0x10318fc9u ? 77u : (a0) == 0x10318fd7u ? 78u : (a0) == 0x10318fe5u ? 79u : (a0) == 0x10318fecu ? 80u : (a0) == 0x10318ff1u ? 81u : (a0) == 0x10319008u ? 82u : (a0) == 0x10319017u ? 83u : (a0) == 0x10319025u ? 84u : (a0) == 0x10319027u ? 85u : (a0) == 0x1031902cu ? 86u : (a0) == 0x10319035u ? 87u : (a0) == 0x1031903au ? 88u : (a0) == 0x1031903du ? 89u : (a0) == 0x10319046u ? 90u : (a0) == 0x1031905cu ? 91u : (a0) == 0x10319063u ? 92u : (a0) == 0x1031906au ? 93u : (a0) == 0x103190a2u ? 94u : (a0) == 0x103190a8u ? 95u : (a0) == 0x103190b0u ? 96u : (a0) == 0x103190b5u ? 97u : (a0) == 0x103190b9u ? 98u : (a0) == 0x103190c1u ? 99u : (a0) == 0x103190c6u ? 100u : (a0) == 0x103190ceu ? 101u : (a0) == 0x103190cfu ? 102u : (a0) == 0x103190dau ? 103u : (a0) == 0x103190e3u ? 104u : (a0) == 0x103190ecu ? 105u : (a0) == 0x103190f3u ? 106u : (a0) == 0x103190f6u ? 107u : (a0) == 0x103190ffu ? 108u : (a0) == 0x10319107u ? 109u : (a0) == 0x10319110u ? 110u : (a0) == 0x10319119u ? 111u : (a0) == 0x10319122u ? 112u : (a0) == 0x10319126u ? 113u : (a0) == 0x1031912fu ? 114u : (a0) == 0x10319131u ? 115u : (a0) == 0x10319138u ? 116u : (a0) == 0x1031913du ? 117u : (a0) == 0x10319140u ? 118u : (a0) == 0x10319147u ? 119u : (a0) == 0x1031914eu ? 120u : (a0) == 0x10319155u ? 121u : (a0) == 0x10319162u ? 122u : (a0) == 0x10319177u ? 123u : (a0) == 0x10319184u ? 124u : (a0) == 0x10319189u ? 125u : (a0) == 0x10319199u ? 126u : (a0) == 0x103191a2u ? 127u : (a0) == 0x103191a7u ? 128u : (a0) == 0x103191b3u ? 129u : (a0) == 0x103191b7u ? 130u : (a0) == 0x103191beu ? 131u : (a0) == 0x103191c4u ? 132u : (a0) == 0x103191d0u ? 133u : (a0) == 0x103191d6u ? 134u : (a0) == 0x103191e0u ? 135u : (a0) == 0x103191e9u ? 136u : (a0) == 0x103191ecu ? 137u : (a0) == 0x103191f7u ? 138u : (a0) == 0x10319201u ? 139u : (a0) == 0x10319209u ? 140u : (a0) == 0x10319211u ? 141u : (a0) == 0x10319217u ? 142u : (a0) == 0x1031921bu ? 143u : (a0) == 0x1031921du ? 144u : (a0) == 0x10319221u ? 145u : (a0) == 0x10319234u ? 146u : (a0) == 0x1031923au ? 147u : (a0) == 0x10319240u ? 148u : (a0) == 0x10319244u ? 149u : (a0) == 0x1031924au ? 150u : (a0) == 0x10319253u ? 151u : (a0) == 0x10319261u ? 152u : (a0) == 0x10319264u ? 153u : (a0) == 0x1031926cu ? 154u : (a0) == 0x10319270u ? 155u : (a0) == 0x10319276u ? 156u : (a0) == 0x10319280u ? 157u : (a0) == 0x10319288u ? 158u : (a0) == 0x103192bau ? 159u : (a0) == 0x103192bdu ? 160u : (a0) == 0x103192c7u ? 161u : (a0) == 0x103192d9u ? 162u : (a0) == 0x103192e1u ? 163u : (a0) == 0x103192e5u ? 164u : (a0) == 0x103192efu ? 165u : (a0) == 0x103192f2u ? 166u : (a0) == 0x103192fcu ? 167u : (a0) == 0x10319304u ? 168u : (a0) == 0x10319309u ? 169u : (a0) == 0x1031930fu ? 170u : (a0) == 0x10319314u ? 171u : (a0) == 0x1031931au ? 172u : (a0) == 0x1031931fu ? 173u : (a0) == 0x10319323u ? 174u : (a0) == 0x1031932au ? 175u : (a0) == 0x10319338u ? 176u : (a0) == 0x1031934au ? 177u : (a0) == 0x10319365u ? 178u : (a0) == 0x1031936au ? 179u : (a0) == 0x1031937cu ? 180u : (a0) == 0x10319382u ? 181u : (a0) == 0x10319388u ? 182u : (a0) == 0x10319391u ? 183u : (a0) == 0x103193a6u ? 184u : (a0) == 0x103193c1u ? 185u : (a0) == 0x103193c3u ? 186u : (a0) == 0x103193d8u ? 187u : (a0) == 0x103193deu ? 188u : (a0) == 0x103193f0u ? 189u : (a0) == 0x103193f6u ? 190u : (a0) == 0x10319403u ? 191u : (a0) == 0x10319414u ? 192u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
