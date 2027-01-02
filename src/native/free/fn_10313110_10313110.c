/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10313110 */
#define XI_TYPED
#include "fn_10313110_10313110.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_1031329b_1031329b.h"
#include "fn_103133e9_103133e9.h"
#include "fn_103169e0_103169e0.h"
#include "free_callnewh_1031d1ae_1031d1ae.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_old_sbh_alloc_block_1031ca4e_1031ca4e.h"
#include "free_old_sbh_find_block_1031c9b2_1031c9b2.h"
#include "free_old_sbh_free_block_1031ca09_1031ca09.h"
#include "free_old_sbh_resize_block_1031cd7a_1031cd7a.h"
#include "free_sbh_alloc_block_1031bb89_1031bb89.h"
#include "free_sbh_find_block_1031b835_1031b835.h"
#include "free_sbh_free_block_1031b860_1031b860.h"
#include "free_sbh_resize_block_1031c03e_1031c03e.h"

uintptr_t fn_10313110(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t in_of, uintptr_t in_pf, uintptr_t in_sf, uintptr_t in_zf, uintptr_t machine_ebx, struct x_menu_conf1 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uint32_t t46;
    struct x_menu_conf1 *t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint32_t t90;
    uintptr_t t91;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1031313c;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1031314a;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10313151;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1031315d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1031316b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10313177;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            goto E_10313194;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            goto E_1031319c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_103131ab;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_103131b0;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_103131be;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_103131c9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_103131cb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_103131e8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_103131ed;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_103131f1;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_103131f7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_10313215;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_10313220;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_28 = l_28.f_0;
            goto E_10313222;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            goto E_10313238;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            goto E_10313246;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            goto E_1031324a;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_8 = l_8.f_0;
            goto E_1031324d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_28 = l_28.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10313268;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_28 = l_28.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10313273;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_28 = l_28.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1031327f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031328e;
        case 29:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103132a4;
        case 30:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103132ad;
        case 31:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103132b2;
        case 32:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103132b6;
        case 33:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103132be;
        case 34:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103132c1;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103132c4;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_28 = l_28.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103132d0;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103132fd;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10313305;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031331e;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_10313326;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            goto E_10313334;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            goto E_10313341;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            goto E_10313343;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            goto E_1031335e;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_8 = l_8.f_0;
            goto E_10313361;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_8 = l_8.f_0;
            goto E_10313367;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            goto E_1031337d;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            goto E_1031338a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            goto E_1031338c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103133a7;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_28 = l_28.f_0;
            loc_8 = l_8.f_0;
            goto E_103133ba;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_28 = l_28.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103133c3;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_28 = l_28.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103133ca;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_28 = l_28.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103133d2;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_103133e1;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103133f4;
        case 57:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103133fb;
        case 58:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_103133ff;
        case 59:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10313402;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10313417;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_1031341b;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_48.f_0;
            in_esi = l_44.f_0;
            in_ebx = l_40.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_40.f_0;
            *out_edi = l_48.f_0;
            *out_esi = l_44.f_0;
            goto E_10313423;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_1031342e;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_28 = l_28.f_0;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10313430;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)(&g_1034a1c0);
    l_10.f_0 = (uintptr_t)c_1031d0ac;
    l_14.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_14);
    l_40.f_0 = in_ebx;
    l_44.f_0 = in_esi;
    l_48.f_0 = in_edi;
    if (arg1 != 0)
    {
        eax = t1;
        loc_14 = t1;
    E_1031314a:;
        if (arg_0x8 != 0)
        {
            esi = arg_0x8;
            goto L_1031315d;
        }
    E_10313151:;
        l_4c.f_0 = arg1;
        *out_ebx = arg1;
        {
            l_48.f_0 = in_edi;
            l_44.f_0 = in_esi;
            (XI_AT(-80) fn_10312eed((void *)self, arg1, (*out_ebp), (*out_ebx), (*out_edi), in_edx, (*out_esi), in_fs_base, &pnx_callee_eax, out_ecx, out_edx));
        }
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    L_1031342e:;
    E_1031342e:;
        eax = 0u;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
    }
    else
    {
        eax = t1;
        loc_14 = t1;
    E_1031313c:;
        t2 = arg_0x8;
        l_4c.f_0 = t2;
        *out_eax = eax;
        {
            l_48.f_0 = in_edi;
            l_44.f_0 = in_esi;
            t3 = (uint32_t)(XI_AT(-80) fn_10312fd6(t2, out_ecx));
        }
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        loc_4 = in_ebp;
        loc_14 = l_14.f_0;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
L_10313430:;
E_10313430:;
    in_fs_base->f_0 = loc_14;
    *out_ebx = loc_40;
    *out_esi = loc_44;
    *out_edi = loc_48;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_1031315d:;
E_1031315d:;
    if (g_109f8408 != 3u)
    {
        eax = g_109f8408;
        goto L_103132a4;
    }
    eax = g_109f8408;
    ecx = self;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_40 = in_ebx;
    loc_44 = in_esi;
    loc_48 = in_edi;
L_1031316b:;
E_1031316b:;
    l_28.f_0 = 0u;
    if ((uint32_t)esi > 0xffffffe0u)
    {
        loc_28 = 0u;
    }
    else
    {
    E_10313177:;
        l_4c.f_0 = 9u;
        *out_ebx = arg1;
        *out_eax = eax;
        {
            l_48.f_0 = loc_48;
            l_44.f_0 = loc_44;
            pnx_callee_eax = (*out_eax);
            t6 = (uint32_t)(XI_AT(-80) free_lock_1031d016(0u, (void *)ecx, 9u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t7 = (*out_edx);
        l_8.f_0 = 0u;
        l_4c.f_0 = arg1;
        *out_edx = t7;
        t8 = free_sbh_find_block_1031b835(arg1, (*out_edx), out_edx);
        t9 = (*out_edx);
        l_2c.f_0 = t8;
        if (t8 == 0)
        {
            eax = t8;
            ecx = arg1;
            edx = t9;
            loc_2c = t8;
            loc_28 = 0u;
        }
        else
        {
            eax = t8;
            edx = t9;
            loc_2c = t8;
        E_10313194:;
            if ((uint32_t)esi > (uint32_t)g_109f8400)
            {
                ecx = arg1;
                loc_28 = l_28.f_0;
            }
            else
            {
            E_1031319c:;
                l_4c.f_0 = esi;
                l_50.f_0 = arg1;
                l_54.f_0 = eax;
                *out_eax = eax;
                *out_ecx = arg1;
                *out_edx = edx;
                {
                    l_48.f_0 = l_48.f_0;
                    l_44.f_0 = l_44.f_0;
                    t10 = free_sbh_resize_block_1031c03e(0u, (struct o_1031c03e_1 *)eax, in_cf, (struct o_1031b860_3 *)(*out_eax), (*out_ebx), (*out_ecx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, arg1, (uint32_t)arg1 >> 24, esi, (uint32_t)esi >> 24, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if (t10 == 0)
                {
                    eax = t10;
                    ecx = t11;
                    edx = t12;
                E_103131b0:;
                    l_4c.f_0 = esi;
                    *out_esi = esi;
                    *out_eax = eax;
                    *out_edx = edx;
                    {
                        l_48.f_0 = l_48.f_0;
                        l_44.f_0 = l_44.f_0;
                        pnx_callee_eax = (*out_eax);
                        t13 = (XI_AT(-80) free_sbh_alloc_block_1031bb89(0u, in_cf, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), esi, (uint32_t)esi >> 24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t14 = (*out_edx);
                    l_28.f_0 = t13;
                    if (t13 == 0)
                    {
                        eax = t13;
                        ecx = l_4c.f_0;
                        edx = t14;
                        loc_2c = l_2c.f_0;
                        loc_28 = t13;
                    }
                    else
                    {
                        ecx = l_4c.f_0;
                        edx = t14;
                        loc_28 = t13;
                    E_103131be:;
                        t15 = ((uint32_t *)arg1)[-1] - 1u;
                        l_24.f_0 = t15;
                        if (t15 < (uint32_t)esi)
                        {
                            eax = t15;
                        }
                        else
                        {
                        E_103131c9:;
                            eax = esi;
                        }
                    E_103131cb:;
                        l_4c.f_0 = eax;
                        l_50.f_0 = arg1;
                        l_54.f_0 = loc_28;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            l_48.f_0 = l_48.f_0;
                            l_44.f_0 = l_44.f_0;
                            t16 = fn_103169e0(0u, loc_28, arg1, eax, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        }
                        t17 = (*out_ecx);
                        t18 = (*out_edx);
                        l_58.f_0 = arg1;
                        *out_ecx = t17;
                        *out_edx = t18;
                        t19 = free_sbh_find_block_1031b835(arg1, (*out_edx), out_edx);
                        t20 = (*out_ecx);
                        t21 = (*out_edx);
                        l_2c.f_0 = t19;
                        l_5c.f_0 = arg1;
                        l_60.f_0 = t19;
                        *out_ecx = t20;
                        *out_edx = t21;
                        {
                            l_58.f_0 = arg1;
                            l_54.f_0 = l_54.f_0;
                            t22 = (uint32_t)(XI_AT(-100) free_sbh_free_block_1031b860(0u, in_cf, 0u, (struct o_1031b860_3 *)(*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), t19, arg1, (uint32_t)arg1 >> 24, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t23 = (*out_ecx);
                        t24 = (*out_edx);
                        eax = t22;
                        ecx = t23;
                        edx = t24;
                        loc_2c = l_2c.f_0;
                        loc_28 = l_28.f_0;
                    }
                }
                else
                {
                    eax = t10;
                    ecx = t11;
                    edx = t12;
                E_103131ab:;
                    l_28.f_0 = arg1;
                    loc_2c = l_2c.f_0;
                    loc_28 = arg1;
                }
            }
        E_103131e8:;
            if (loc_28 == 0)
            {
            E_103131ed:;
                if (esi == 0)
                {
                E_103131f1:;
                    l_4c.f_0 = 1u;
                    arg_0x8 = 1u;
                    esi = 1u;
                }
            E_103131f7:;
                t25 = ((uint32_t)esi + 0xfu) & 0xfffffff0u;
                arg_0x8 = t25;
                l_4c.f_0 = t25;
                l_50.f_0 = 0u;
                l_54.f_0 = g_109f8404;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t26 = XI_CALL_AT(-72, (uintptr_t)g_1032928c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)t25);
                t27 = (*out_ecx);
                t28 = (*out_edx);
                l_28.f_0 = t26;
                if (t26 == 0)
                {
                    eax = t26;
                    ecx = t27;
                    edx = t28;
                    esi = t25;
                    loc_2c = l_2c.f_0;
                    loc_28 = t26;
                }
                else
                {
                    ecx = t27;
                    edx = t28;
                    esi = t25;
                    loc_28 = t26;
                E_10313215:;
                    t29 = ((uint32_t *)arg1)[-1] - 1u;
                    l_24.f_0 = t29;
                    if (t29 < (uint32_t)esi)
                    {
                        eax = t29;
                    }
                    else
                    {
                    E_10313220:;
                        eax = esi;
                    }
                E_10313222:;
                    l_4c.f_0 = eax;
                    l_50.f_0 = arg1;
                    l_54.f_0 = loc_28;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_48.f_0 = l_48.f_0;
                        l_44.f_0 = l_44.f_0;
                        t30 = fn_103169e0(0u, loc_28, arg1, eax, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    }
                    t31 = (*out_ecx);
                    t32 = (*out_edx);
                    l_58.f_0 = arg1;
                    t33 = l_2c.f_0;
                    l_5c.f_0 = t33;
                    *out_ecx = t31;
                    *out_edx = t32;
                    {
                        l_54.f_0 = l_54.f_0;
                        l_50.f_0 = arg1;
                        t34 = (uint32_t)(XI_AT(-96) free_sbh_free_block_1031b860(0u, in_cf, 0u, (struct o_1031b860_3 *)(*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), t33, arg1, (uint32_t)arg1 >> 24, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t35 = (*out_ecx);
                    t36 = (uint32_t)(*out_edx);
                    eax = t34;
                    ecx = t35;
                    edx = t36;
                    loc_2c = l_2c.f_0;
                    loc_28 = l_28.f_0;
                }
            }
        }
    E_10313238:;
        l_8.f_0 = 0xffffffffu;
        *out_eax = eax;
        {
            *out_edx = edx;
            t37 = fn_1031329b(ecx, (*out_eax), out_edx);
        }
        t38 = (*out_ecx);
        t39 = (*out_edx);
        if (l_2c.f_0 != 0)
        {
            ecx = t38;
            edx = t39;
            loc_4 = l_4.f_0;
            loc_14 = l_14.f_0;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_28 = l_28.f_0;
        }
        else
        {
            eax = t37;
            ecx = t38;
            edx = t39;
        E_10313246:;
            if (esi == 0)
            {
            E_1031324a:;
                l_4c.f_0 = 1u;
                esi = 1u;
            }
        E_1031324d:;
            t40 = ((uint32_t)esi + 0xfu) & 0xfffffff0u;
            arg_0x8 = t40;
            l_4c.f_0 = t40;
            l_50.f_0 = arg1;
            l_54.f_0 = 0u;
            l_58.f_0 = g_109f8404;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t41 = XI_CALL_AT(-72, (uintptr_t)g_10329288, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)t40);
            t42 = (*out_ecx);
            t43 = (*out_edx);
            l_28.f_0 = t41;
            ecx = t42;
            edx = t43;
            esi = t40;
            loc_4 = l_4.f_0;
            loc_14 = l_14.f_0;
            loc_40 = l_40.f_0;
            loc_44 = l_44.f_0;
            loc_48 = l_48.f_0;
            loc_28 = t41;
        }
    }
E_10313268:;
    if (loc_28 != 0)
    {
        eax = loc_28;
        goto L_10313430;
    }
    eax = loc_28;
E_10313273:;
    if (g_109b27a8 == 0u)
    {
        goto L_10313430;
    }
E_1031327f:;
    l_4c.f_0 = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t44 = (free_callnewh_1031d1ae(ecx, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t45 = (*out_edx);
    if (t44 != 0u)
    {
        eax = t44;
        ecx = l_4c.f_0;
        edx = t45;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        goto L_1031316b;
    }
    edx = t45;
E_1031328e:;
    goto L_1031342e;
L_103132a4:;
E_103132a4:;
    if (eax != 2u)
    {
        ecx = self;
        edx = in_edx;
        goto L_103133f4;
    }
E_103132ad:;
    if ((uint32_t)esi > 0xffffffe0u)
    {
        ecx = self;
        edx = in_edx;
        edi = 0u;
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
    else
    {
    E_103132b2:;
        if (esi == 0)
        {
        E_103132be:;
            l_4c.f_0 = 0x10u;
            esi = 0x10u;
        }
        else
        {
        E_103132b6:;
            esi = ((uint32_t)esi + 0xfu) & 0xfffffff0u;
        }
    E_103132c1:;
        arg_0x8 = esi;
        ecx = self;
        edx = in_edx;
        edi = 0u;
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
L_103132c4:;
E_103132c4:;
    l_28.f_0 = edi;
    if ((uint32_t)esi > 0xffffffe0u)
    {
        loc_28 = edi;
    }
    else
    {
        loc_28 = edi;
    E_103132d0:;
        l_4c.f_0 = 9u;
        *out_ebx = arg1;
        {
            l_48.f_0 = loc_48;
            l_44.f_0 = loc_44;
            pnx_callee_eax = (*out_eax);
            (XI_AT(-80) free_lock_1031d016(0u, (void *)ecx, 9u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t46 = (uint32_t)(*out_edx);
        l_8.f_0 = 1u;
        l_4c.f_0 = (uintptr_t)(&l_30);
        l_50.f_0 = (uintptr_t)(&l_3c);
        l_54.f_0 = arg1;
        *out_eax = (uintptr_t)(&l_3c);
        *out_ecx = 9u;
        *out_edx = t46;
        t47 = ((struct x_menu_conf1 *)free_old_sbh_find_block_1031c9b2(arg1, (struct o_10005a40_v6732 *)(&l_3c), &l_30, out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        l_34.f_0 = (uintptr_t)t47;
        if (t47 == 0)
        {
            eax = (uintptr_t)t47;
            ecx = t48;
            edx = t49;
            edi = (uintptr_t)t47;
        E_103133a7:;
            l_4c.f_0 = esi;
            l_50.f_0 = arg1;
            l_54.f_0 = 0u;
            l_58.f_0 = g_109f8404;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t78 = XI_CALL_AT(-72, (uintptr_t)g_10329288, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)esi);
            t79 = (*out_ecx);
            t80 = (*out_edx);
            l_28.f_0 = t78;
            eax = t78;
            ecx = t79;
            edx = t80;
            loc_8 = 1u;
            loc_28 = t78;
        }
        else
        {
            eax = (uintptr_t)t47;
            ecx = t48;
            edx = t49;
            edi = (uintptr_t)t47;
        E_103132fd:;
            if ((uint32_t)esi >= (uint32_t)g_103d29dc)
            {
                loc_8 = 1u;
                loc_28 = l_28.f_0;
            }
            else
            {
            E_10313305:;
                l_4c.f_0 = (uint32_t)((uint32_t)esi >> 4u);
                l_50.f_0 = edi;
                t50 = l_30.f_0;
                l_54.f_0 = t50;
                t51 = l_3c.f_0;
                l_58.f_0 = t51;
                *out_eax = eax;
                *out_edx = edx;
                {
                    l_48.f_0 = l_48.f_0;
                    l_44.f_0 = l_44.f_0;
                    t52 = free_old_sbh_resize_block_1031cd7a(0u, (uint32_t)esi >> 4u, (struct o_1031cd7a_2 *)t51, t50, edi, in_cf, (*out_eax), ecx, (struct o_10003710_t3 *)(*out_edi), in_zf, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                }
                t53 = (*out_ecx);
                t54 = (*out_edx);
                if (t52 == 0u)
                {
                    eax = t52;
                    ecx = t53;
                    edx = t54;
                    ebx = (uint32_t)esi >> 4u;
                E_10313326:;
                    l_4c.f_0 = ebx;
                    *out_eax = eax;
                    *out_edx = edx;
                    t55 = (XI_AT(-80) free_old_sbh_alloc_block_1031ca4e((void *)ecx, ebx, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
                    t56 = (*out_edx);
                    l_28.f_0 = t55;
                    if (t55 == 0)
                    {
                        eax = t55;
                        ecx = l_4c.f_0;
                        edx = t56;
                        loc_28 = t55;
                    }
                    else
                    {
                        ecx = l_4c.f_0;
                        edx = t56;
                        loc_28 = t55;
                    E_10313334:;
                        t57 = ((uint32_t)(*((uint8_t *)edi))) << 4u;
                        l_38.f_0 = t57;
                        if (t57 < (uint32_t)esi)
                        {
                            eax = t57;
                        }
                        else
                        {
                        E_10313341:;
                            eax = esi;
                        }
                    E_10313343:;
                        l_4c.f_0 = eax;
                        l_50.f_0 = arg1;
                        l_54.f_0 = loc_28;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        {
                            l_48.f_0 = l_48.f_0;
                            l_44.f_0 = l_44.f_0;
                            t58 = fn_103169e0(0u, loc_28, arg1, eax, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        }
                        t59 = (*out_ecx);
                        t60 = (*out_edx);
                        l_58.f_0 = edi;
                        t61 = l_30.f_0;
                        l_5c.f_0 = t61;
                        t62 = l_3c.f_0;
                        l_60.f_0 = t62;
                        *out_ecx = t59;
                        *out_edx = t60;
                        t63 = (uint32_t)(XI_AT(-100) free_old_sbh_free_block_1031ca09((struct o_1031ca09_0 *)t62, t61, (uint8_t *)edi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_edx));
                        t64 = (*out_ecx);
                        t65 = (*out_edx);
                        eax = t63;
                        ecx = t64;
                        edx = t65;
                        loc_28 = l_28.f_0;
                    }
                }
                else
                {
                    ecx = t53;
                    edx = t54;
                E_1031331e:;
                    l_28.f_0 = arg1;
                    eax = arg1;
                    loc_28 = arg1;
                }
            E_1031335e:;
                loc_8 = l_8.f_0;
            }
        E_10313361:;
            if (loc_28 == 0)
            {
            E_10313367:;
                l_4c.f_0 = esi;
                l_50.f_0 = 0u;
                l_54.f_0 = g_109f8404;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                t66 = XI_CALL_AT(-72, (uintptr_t)g_1032928c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)esi);
                t67 = (*out_ecx);
                t68 = (*out_edx);
                l_28.f_0 = t66;
                if (t66 == 0)
                {
                    eax = t66;
                    ecx = t67;
                    edx = t68;
                    loc_8 = l_8.f_0;
                    loc_28 = t66;
                }
                else
                {
                    ecx = t67;
                    edx = t68;
                    loc_28 = t66;
                E_1031337d:;
                    t69 = ((uint32_t)(*((uint8_t *)edi))) << 4u;
                    l_38.f_0 = t69;
                    if (t69 < (uint32_t)esi)
                    {
                        eax = t69;
                    }
                    else
                    {
                    E_1031338a:;
                        eax = esi;
                    }
                E_1031338c:;
                    l_4c.f_0 = eax;
                    l_50.f_0 = arg1;
                    l_54.f_0 = loc_28;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_48.f_0 = l_48.f_0;
                        l_44.f_0 = l_44.f_0;
                        t70 = fn_103169e0(0u, loc_28, arg1, eax, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                    }
                    t71 = (*out_ecx);
                    t72 = (*out_edx);
                    l_58.f_0 = edi;
                    t73 = l_30.f_0;
                    l_5c.f_0 = t73;
                    t74 = l_3c.f_0;
                    l_60.f_0 = t74;
                    *out_ecx = t71;
                    *out_edx = t72;
                    t75 = (uint32_t)(XI_AT(-100) free_old_sbh_free_block_1031ca09((struct o_1031ca09_0 *)t74, t73, (uint8_t *)edi, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_edx));
                    t76 = (*out_ecx);
                    t77 = (uint32_t)(*out_edx);
                    eax = t75;
                    ecx = t76;
                    edx = t77;
                    loc_8 = l_8.f_0;
                    loc_28 = l_28.f_0;
                }
            }
        }
    E_103133ba:;
        l_8.f_0 = 0xffffffffu;
        *out_edi = edi;
        {
            *out_edx = edx;
            fn_103133e9(ecx, (*out_eax), out_edx);
        }
        t81 = (*out_ecx);
        t82 = (*out_edx);
        t83 = (*out_edi);
        ecx = t81;
        edx = t82;
        edi = t83;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        loc_28 = l_28.f_0;
    }
E_103133c3:;
    if (loc_28 != edi)
    {
        eax = loc_28;
        goto L_10313430;
    }
    eax = loc_28;
E_103133ca:;
    if (g_109b27a8 == edi)
    {
        goto L_10313430;
    }
E_103133d2:;
    l_4c.f_0 = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t84 = (free_callnewh_1031d1ae(ecx, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t85 = (*out_edx);
    if (t84 != 0u)
    {
        eax = t84;
        ecx = l_4c.f_0;
        edx = t85;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        loc_48 = l_48.f_0;
        goto L_103132c4;
    }
    edx = t85;
E_103133e1:;
    goto L_1031342e;
L_103133f4:;
E_103133f4:;
    if ((uint32_t)esi > 0xffffffe0u)
    {
        eax = 0u;
    }
    else
    {
    E_103133fb:;
        if (esi == 0)
        {
        E_103133ff:;
            l_4c.f_0 = 1u;
            esi = 1u;
        }
    E_10313402:;
        t86 = ((uint32_t)esi + 0xfu) & 0xfffffff0u;
        l_4c.f_0 = t86;
        l_50.f_0 = arg1;
        l_54.f_0 = 0u;
        l_58.f_0 = g_109f8404;
        *out_eax = 0u;
        *out_ecx = ecx;
        *out_edx = edx;
        t87 = XI_CALL_AT(-72, (uintptr_t)g_10329288, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)g_109f8404, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)t86);
        t88 = (*out_ecx);
        t89 = (*out_edx);
        eax = t87;
        ecx = t88;
        edx = t89;
        esi = t86;
        loc_14 = l_14.f_0;
    }
E_10313417:;
    if (eax != 0)
    {
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
        goto L_10313430;
    }
E_1031341b:;
    if (g_109b27a8 == 0u)
    {
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
        goto L_10313430;
    }
E_10313423:;
    l_4c.f_0 = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t90 = (free_callnewh_1031d1ae(ecx, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t91 = (*out_edx);
    if (t90 != 0u)
    {
        ecx = l_4c.f_0;
        edx = t91;
        loc_14 = l_14.f_0;
        goto L_103133f4;
    }
    edx = t91;
    goto L_1031342e;
    return 0u;
}

#undef l_10
#undef l_14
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
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_10313110(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a17) fn_10313110(((a0) == 0x1031313cu ? 1u : (a0) == 0x1031314au ? 2u : (a0) == 0x10313151u ? 3u : (a0) == 0x1031315du ? 4u : (a0) == 0x1031316bu ? 5u : (a0) == 0x10313177u ? 6u : (a0) == 0x10313194u ? 7u : (a0) == 0x1031319cu ? 8u : (a0) == 0x103131abu ? 9u : (a0) == 0x103131b0u ? 10u : (a0) == 0x103131beu ? 11u : (a0) == 0x103131c9u ? 12u : (a0) == 0x103131cbu ? 13u : (a0) == 0x103131e8u ? 14u : (a0) == 0x103131edu ? 15u : (a0) == 0x103131f1u ? 16u : (a0) == 0x103131f7u ? 17u : (a0) == 0x10313215u ? 18u : (a0) == 0x10313220u ? 19u : (a0) == 0x10313222u ? 20u : (a0) == 0x10313238u ? 21u : (a0) == 0x10313246u ? 22u : (a0) == 0x1031324au ? 23u : (a0) == 0x1031324du ? 24u : (a0) == 0x10313268u ? 25u : (a0) == 0x10313273u ? 26u : (a0) == 0x1031327fu ? 27u : (a0) == 0x1031328eu ? 28u : (a0) == 0x103132a4u ? 29u : (a0) == 0x103132adu ? 30u : (a0) == 0x103132b2u ? 31u : (a0) == 0x103132b6u ? 32u : (a0) == 0x103132beu ? 33u : (a0) == 0x103132c1u ? 34u : (a0) == 0x103132c4u ? 35u : (a0) == 0x103132d0u ? 36u : (a0) == 0x103132fdu ? 37u : (a0) == 0x10313305u ? 38u : (a0) == 0x1031331eu ? 39u : (a0) == 0x10313326u ? 40u : (a0) == 0x10313334u ? 41u : (a0) == 0x10313341u ? 42u : (a0) == 0x10313343u ? 43u : (a0) == 0x1031335eu ? 44u : (a0) == 0x10313361u ? 45u : (a0) == 0x10313367u ? 46u : (a0) == 0x1031337du ? 47u : (a0) == 0x1031338au ? 48u : (a0) == 0x1031338cu ? 49u : (a0) == 0x103133a7u ? 50u : (a0) == 0x103133bau ? 51u : (a0) == 0x103133c3u ? 52u : (a0) == 0x103133cau ? 53u : (a0) == 0x103133d2u ? 54u : (a0) == 0x103133e1u ? 55u : (a0) == 0x103133f4u ? 56u : (a0) == 0x103133fbu ? 57u : (a0) == 0x103133ffu ? 58u : (a0) == 0x10313402u ? 59u : (a0) == 0x10313417u ? 60u : (a0) == 0x1031341bu ? 61u : (a0) == 0x10313423u ? 62u : (a0) == 0x1031342eu ? 63u : (a0) == 0x10313430u ? 64u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10005a40_v6732 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct x_menu_conf1 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
