/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102bd511 */
#define XI_TYPED
#include "png_read_row_102bd511.h"
#include "fn_10317270_10317270.h"
#include "inflate_102c3e9e.h"
#include "png_combine_row_102c63ee.h"
#include "png_crc_finish_102c45b9.h"
#include "png_crc_read_102c4595.h"
#include "png_do_read_interlace_102c665a.h"
#include "png_do_read_intrapixel_102c26c3.h"
#include "png_do_read_transformations_102bf6a6.h"
#include "png_error_102bc97e.h"
#include "png_get_uint_32_102c453c.h"
#include "png_memcpy_check_102c44e4.h"
#include "png_read_data_102c3c7d.h"
#include "png_read_filter_row_102c69ef.h"
#include "png_read_finish_row_102c6b68.h"
#include "png_read_start_row_102c6d9f.h"
#include "png_reset_crc_102c3647.h"

void png_read_row(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, struct o_102bd511_12 *arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_102bd511_v836 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
    struct o_102bd511_v836 arg_at_4;
    arg_at_4.f_0 = (uint32_t)(uintptr_t)arg_0x4;
#endif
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
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_4;
    uintptr_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t100;
    uint32_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint8_t *t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uint32_t t91;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_102bd51f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd525;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd526;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd533;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd53d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd54e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd555;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd55c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd55f;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd562;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd565;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd56c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd579;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd57e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd587;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd594;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd59d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd5a8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd5bc;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd5c5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd5cd;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd5d5;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd5de;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd5e7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd5ec;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd5f4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd604;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd609;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd60d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd615;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd61e;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd627;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd62c;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd634;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd63d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd642;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd648;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd651;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd654;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd65a;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd660;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd662;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd668;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bd673;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102bd675;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd691;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd69a;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102bd6a2;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102bd6a8;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102bd6b0;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd6bc;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd6c5;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd6d5;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd6e0;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102bd6e2;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd6e8;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            goto E_102bd6f1;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd6fe;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd705;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd710;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102bd712;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102bd71b;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd71d;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bd738;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bd73b;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bd745;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd751;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bd759;
        case 69:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd760;
        case 70:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd764;
        case 71:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd76e;
        case 72:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd773;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102bd77a;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd77c;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102bd788;
        case 76:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd78a;
        case 77:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd792;
        case 78:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_14 = l_14.f_0;
            goto E_102bd797;
        case 79:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102bd79f;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd7aa;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102bd7ac;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_102bd7b4;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd810;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd825;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd828;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd842;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd84e;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd857;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd865;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd867;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd86e;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd874;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd875;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd87e;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd884;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd88d;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd893;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd894;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd899;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd8b0;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd8b3;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd8b8;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd8cb;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bd8d5;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bd8df;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bd8e2;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102bd8e7;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            goto E_102bd8eb;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd8f1;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd8f4;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd8fa;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd906;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd917;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bd91a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    t1 = arg_0x4->f_6c_1;
    if ((t1 & 0x40u) != 0u)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        esi = (uintptr_t)arg_0x4;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
        esi = (uintptr_t)arg_0x4;
    E_102bd51f:;
        l_10.f_0 = (uintptr_t)((struct o_102bd511_v620 *)esi);
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-20) png_read_start_row(0u, (void *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (struct o_10001520_v178 *)(*out_edi), (struct o_102c6d9f_8 *)(*out_esi), (uintptr_t)((struct o_102bd511_v620 *)esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    E_102bd525:;
        ecx = l_10.f_0;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
    }
E_102bd526:;
    t4 = ((struct o_1007aaf0_v156 *)esi)->f_123_1;
    if (((uint8_t)t4) == 0u)
    {
        goto L_102bd660;
    }
E_102bd533:;
    t5 = ((struct o_1015ee00_v3 *)esi)->f_70;
    if ((t5 & 2u) == 0u)
    {
        goto L_102bd660;
    }
E_102bd53d:;
    if (((struct o_102bd511_v646 *)esi)->f_124 == 0u)
    {
        eax = ((struct o_102bd511_v646 *)esi)->f_124;
        goto L_102bd634;
    }
    eax = ((struct o_102bd511_v646 *)esi)->f_124;
E_102bd54e:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102bd615;
    }
    eax = (uint32_t)eax - 1u;
E_102bd555:;
    if (eax == 1u)
    {
        goto L_102bd5f4;
    }
    eax = (uint32_t)eax - 1u;
E_102bd55c:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102bd5d5;
    }
    eax = (uint32_t)eax - 1u;
E_102bd55f:;
    if (eax == 1u)
    {
        goto L_102bd5a8;
    }
    eax = (uint32_t)eax - 1u;
E_102bd562:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102bd57e;
    }
    eax = (uint32_t)eax - 1u;
E_102bd565:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102bd662;
    }
    eax = (uint32_t)eax - 1u;
E_102bd56c:;
    t6 = ((struct o_102bd511_v665 *)esi)->f_e4;
    if (t6 & 1u)
    {
        goto L_102bd662;
    }
E_102bd579:;
L_102bd654:;
E_102bd654:;
    l_10.f_0 = (uintptr_t)((struct o_102bd511_v667 *)esi);
    {
        l_c.f_0 = loc_c;
        pnx_callee_eax = (uintptr_t)((struct o_102bc97e_9 *)(*out_eax));
        ((XI_AT(-20) png_read_finish_row(0u, ((void *)ecx), (struct o_102c6b68_2 *)((struct o_102bd511_v667 *)esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_102bd65a:;
    ebx = in_ebx;
L_102bd91a:;
E_102bd91a:;
    *out_ebx = ebx;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102bd57e:;
E_102bd57e:;
    t7 = ((struct o_102bd511_v665 *)esi)->f_e4;
    if (t7 & 1u)
    {
        goto L_102bd594;
    }
E_102bd587:;
    t8 = ((struct o_102bd511_v690 *)esi)->f_c8;
    if (t8 >= 2u)
    {
        goto L_102bd662;
    }
L_102bd594:;
E_102bd594:;
    t9 = arg_0xc;
    if (t9 == 0)
    {
        goto L_102bd654;
    }
E_102bd59d:;
    l_10.f_0 = g_10342f4c;
    loc_10 = g_10342f4c;
L_102bd648:;
E_102bd648:;
    t22 = arg_0xc;
    l_14.f_0 = t22;
    l_18.f_0 = (uintptr_t)((struct o_102bd511_v696 *)esi);
    *out_eax = (uintptr_t)((struct o_102bd511_v697 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102bd511_v697 *)(*out_eax));
        t23 = ((XI_AT(-28) png_combine_row(0u, loc_10, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (struct x_menu_conf1 *)(*out_esi), (uintptr_t)((struct o_102bd511_v696 *)esi), t22, (uint32_t)t22 >> 24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102bd651:;
    loc_4 = l_4.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    goto L_102bd654;
L_102bd5a8:;
E_102bd5a8:;
    t10 = ((struct o_1017de20_v2036 *)esi)->f_e4;
    if (((uint32_t)t10 & 3u) == 2u)
    {
        eax = t10;
        ecx = (uint32_t)t10 & 3u;
        goto L_102bd662;
    }
    eax = t10;
    ecx = (uint32_t)t10 & 3u;
E_102bd5bc:;
    t11 = arg_0xc;
    if (t11 == 0)
    {
        goto L_102bd654;
    }
E_102bd5c5:;
    if (((uint32_t)eax & 2u) == 0u)
    {
        goto L_102bd654;
    }
E_102bd5cd:;
    l_10.f_0 = g_10342f48;
    loc_10 = g_10342f48;
    goto L_102bd648;
L_102bd5d5:;
E_102bd5d5:;
    t12 = ((struct o_102bd511_v665 *)esi)->f_e4;
    if ((t12 & 3u) != 0u)
    {
        goto L_102bd5e7;
    }
E_102bd5de:;
    t13 = ((struct o_102bd511_v690 *)esi)->f_c8;
    if (t13 >= 3u)
    {
        goto L_102bd662;
    }
L_102bd5e7:;
E_102bd5e7:;
    t14 = arg_0xc;
    if (t14 == 0)
    {
        goto L_102bd654;
    }
E_102bd5ec:;
    l_10.f_0 = g_10342f44;
    loc_10 = g_10342f44;
    goto L_102bd648;
L_102bd5f4:;
E_102bd5f4:;
    t15 = ((struct o_1017de20_v2036 *)esi)->f_e4;
    if (((uint32_t)t15 & 7u) == 4u)
    {
        eax = t15;
        ecx = (uint32_t)t15 & 7u;
        goto L_102bd662;
    }
    eax = t15;
    ecx = (uint32_t)t15 & 7u;
E_102bd604:;
    t16 = arg_0xc;
    if (t16 == 0)
    {
        goto L_102bd654;
    }
E_102bd609:;
    if (((uint32_t)eax & 4u) == 0u)
    {
        goto L_102bd654;
    }
E_102bd60d:;
    l_10.f_0 = g_10342f40;
    loc_10 = g_10342f40;
    goto L_102bd648;
L_102bd615:;
E_102bd615:;
    t17 = ((struct o_102bd511_v665 *)esi)->f_e4;
    if ((t17 & 7u) != 0u)
    {
        goto L_102bd627;
    }
E_102bd61e:;
    t18 = ((struct o_102bd511_v690 *)esi)->f_c8;
    if (t18 >= 5u)
    {
        goto L_102bd662;
    }
L_102bd627:;
E_102bd627:;
    t19 = arg_0xc;
    if (t19 == 0)
    {
        goto L_102bd654;
    }
E_102bd62c:;
    l_10.f_0 = g_10342f3c;
    loc_10 = g_10342f3c;
    goto L_102bd648;
L_102bd634:;
E_102bd634:;
    t20 = ((struct o_102bd511_v665 *)esi)->f_e4;
    if ((t20 & 7u) == 0u)
    {
        goto L_102bd662;
    }
E_102bd63d:;
    t21 = arg_0xc;
    if (t21 == 0)
    {
        goto L_102bd654;
    }
E_102bd642:;
    l_10.f_0 = g_10342f38[0];
    loc_10 = g_10342f38[0];
    goto L_102bd648;
L_102bd660:;
E_102bd660:;
L_102bd662:;
E_102bd662:;
    t26 = ((struct o_1015e530_v424 *)esi)->f_68;
    if ((t26 & 4u) == 0u)
    {
    E_102bd668:;
        l_10.f_0 = (uintptr_t)(&g_103c7f1c);
        l_14.f_0 = esi;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-24) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, (struct o_102bc97e_9 *)(&g_103c7f1c), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        }
        t27 = (*out_edx);
        edx = t27;
    E_102bd673:;
        ecx = (uintptr_t)(&g_103c7f1c);
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
    }
E_102bd675:;
    l_10.f_0 = in_ebx;
    t28 = ((struct o_102bd511_v781 *)esi)->f_ec;
    ((struct o_102bd511_v781 *)esi)->f_80 = t28;
    t29 = ((struct o_102bd511_v781 *)esi)->f_dc;
    ((struct o_102bd511_v781 *)esi)->f_84 = t29;
    eax = t29;
    ebx = (uintptr_t)(&((struct o_102bd511_v781 *)esi)->p_74);
L_102bd691:;
E_102bd691:;
    t30 = ((struct o_102bd511_v789 *)esi)->f_78;
    if (t30 == 0)
    {
    E_102bd69a:;
        t31 = ((struct o_102bd511_v789 *)esi)->f_10c;
        if (t31 == 0)
        {
        E_102bd6a2:;
            edi = (uintptr_t)(&((struct o_102bd511_v789 *)esi)->a_11c[0]);
        L_102bd6a8:;
        E_102bd6a8:;
            l_14.f_0 = 0u;
            l_18.f_0 = (uintptr_t)((struct o_102bd511_v789 *)esi);
            *out_ecx = (uintptr_t)((void *)ecx);
            (XI_AT(-28) png_crc_finish(0u, ((void *)(*out_ecx)), (struct o_102c45b9_2 *)((struct o_102bd511_v789 *)esi), 0u, (*out_eax), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t32 = (*out_ecx);
            t33 = (*out_edx);
            ecx = t32;
            edx = t33;
        E_102bd6b0:;
            l_1c.f_0 = 4u;
            l_20.f_0 = (uintptr_t)(&arg_at_4);
            l_24.f_0 = (uintptr_t)((struct o_102bd511_v789 *)esi);
            *out_ecx = ecx;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-40) png_read_data(0u, (struct o_102c3c7d_1 *)((struct o_102bd511_v789 *)esi), (uintptr_t)(&arg_at_4), 4u, (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t34 = (*out_ecx);
            t35 = (*out_edx);
            ecx = t34;
            edx = t35;
        E_102bd6bc:;
            l_28.f_0 = (uintptr_t)(&arg_at_4);
            *out_eax = (uintptr_t)(&arg_at_4);
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t36 = (png_get_uint_32((struct o_102c453c_0 *)(&arg_at_4), &pnx_callee_eax, out_ecx), pnx_callee_eax);
            }
            t37 = (*out_ecx);
            t38 = (*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
        E_102bd6c5:;
            ((struct o_102bd511_v789 *)esi)->f_10c = eax;
            if ((uint32_t)eax > 0x7fffffffu)
            {
            E_102bd6d5:;
                l_14.f_0 = (uintptr_t)(&g_103c7e40);
                l_18.f_0 = (uintptr_t)((struct o_102bd511_v789 *)esi);
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t39 = ((XI_AT(-28) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)((struct o_102bd511_v789 *)esi), (struct o_102bc97e_9 *)(&g_103c7e40), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
                }
                t40 = (uint32_t)(*out_edx);
                eax = t39;
                edx = t40;
            E_102bd6e0:;
                ecx = (uintptr_t)(&g_103c7e40);
            }
        E_102bd6e2:;
            l_14.f_0 = (uintptr_t)((struct o_102bd511_v789 *)esi);
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t41 = (png_reset_crc((struct o_102c3647_0 *)((struct o_102bd511_v789 *)esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            t42 = (*out_ecx);
            t43 = (*out_edx);
            eax = t41;
            ecx = t42;
            edx = t43;
        E_102bd6e8:;
            l_18.f_0 = 4u;
            l_1c.f_0 = edi;
            l_20.f_0 = (uintptr_t)((struct o_102bd511_v789 *)esi);
            *out_eax = eax;
            *out_ecx = ecx;
            {
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t44 = ((XI_AT(-36) png_crc_read((struct o_102c4595_0 *)((struct o_102bd511_v789 *)esi), edi, 4u, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t45 = (*out_ecx);
            t46 = (*out_edx);
            eax = t44;
            ecx = t45;
            edx = t46;
        E_102bd6f1:;
            l_24.f_0 = 4u;
            l_28.f_0 = (uintptr_t)(&g_10342e0c);
            l_2c.f_0 = edi;
            *out_eax = eax;
            *out_edx = edx;
            t47 = fn_10317270(ecx, edi, (uintptr_t)(&g_10342e0c), 4u, 0u, (*out_edx), out_edx);
            t48 = (*out_ecx);
            t49 = (*out_edx);
            eax = t47;
            ecx = t48;
            edx = t49;
        E_102bd6fe:;
            if (eax != 0)
            {
            E_102bd705:;
                l_14.f_0 = (uintptr_t)(&g_103c7f04);
                l_18.f_0 = (uintptr_t)((struct o_102bd511_v789 *)esi);
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t50 = ((XI_AT(-28) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)((struct o_102bd511_v789 *)esi), (struct o_102bc97e_9 *)(&g_103c7f04), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
                }
                t51 = (*out_edx);
                eax = t50;
                edx = t51;
            E_102bd710:;
                ecx = (uintptr_t)(&g_103c7f04);
            }
        E_102bd712:;
            t52 = ((struct o_102bd511_v789 *)esi)->f_10c;
            if (t52 == 0)
            {
                goto L_102bd6a8;
            }
        E_102bd71b:;
        }
    E_102bd71d:;
        t53 = ((struct o_102bd511_v789 *)esi)->f_b0;
        t54 = ((struct o_102bd511_v789 *)esi)->f_ac;
        t55 = ((struct o_102bd511_v789 *)esi)->f_10c;
        t56 = ((struct o_102bd511_v789 *)esi)->f_b0;
        ((struct o_102bd511_v789 *)esi)->f_78 = t53;
        ((struct o_10005a40_v6732 *)ebx)->f_0 = t54;
        if ((uint32_t)t56 <= (uint32_t)t55)
        {
            eax = t53;
            ecx = t54;
            edx = t55;
        }
        else
        {
            eax = t53;
            ecx = t54;
            edx = t55;
        E_102bd738:;
            ((struct o_102bd511_v789 *)esi)->f_78 = edx;
        }
    E_102bd73b:;
        t57 = ((struct o_102bd511_v789 *)esi)->f_78;
        l_14.f_0 = t57;
        l_18.f_0 = ecx;
        l_1c.f_0 = (uintptr_t)((struct o_102bd511_v789 *)esi);
        *out_ecx = ecx;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            ((XI_AT(-32) png_crc_read((struct o_102c4595_0 *)((struct o_102bd511_v789 *)esi), ecx, t57, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t58 = (*out_ecx);
        t59 = (*out_edx);
        ecx = t58;
        edx = t59;
    E_102bd745:;
        t60 = ((struct o_102bd511_v789 *)esi)->f_10c;
        t61 = ((struct o_102bd511_v789 *)esi)->f_78;
        ((struct o_102bd511_v789 *)esi)->f_10c = (uint32_t)((uint32_t)t60 - (uint32_t)t61);
        eax = t61;
    }
E_102bd751:;
    l_14.f_0 = 1u;
    l_18.f_0 = (uintptr_t)((struct o_10005a40_v6732 *)ebx);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t62 = (XI_AT(-28) inflate(0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_esi), (uintptr_t)((struct o_10005a40_v6732 *)ebx), 1u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_102bd759:;
    if (eax == 1u)
    {
        goto L_102bd78a;
    }
E_102bd760:;
    if (eax == 0)
    {
        ecx = 1u;
    }
    else
    {
    E_102bd764:;
        if (((struct o_102bd511_v789 *)esi)->f_8c != 0)
        {
            eax = ((struct o_102bd511_v789 *)esi)->f_8c;
        }
        else
        {
        E_102bd76e:;
            eax = (uintptr_t)(&g_103c7ef0);
        }
    E_102bd773:;
        l_14.f_0 = eax;
        l_18.f_0 = (uintptr_t)((struct o_102bd511_v789 *)esi);
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t64 = ((XI_AT(-28) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)((struct o_102bd511_v789 *)esi), (struct o_102bc97e_9 *)eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
        }
        t65 = (*out_edx);
        eax = t64;
        edx = t65;
    E_102bd77a:;
        ecx = l_14.f_0;
    }
E_102bd77c:;
    t66 = ((struct o_102bd511_v789 *)esi)->f_84;
    if (t66 != 0)
    {
        goto L_102bd691;
    }
E_102bd788:;
L_102bd7b4:;
E_102bd7b4:;
    t74 = ((struct o_102bd511_v1033 *)esi)->f_126;
    t75 = ((struct o_102bd511_v1033 *)esi)->f_12a;
    ((struct o_102bd511_v1033 *)esi)->f_10a = (uint8_t)((uint8_t)t75);
    t76 = ((struct o_102bd511_v1033 *)esi)->f_127;
    ((struct o_102bd511_v1033 *)esi)->f_109 = (uint8_t)((uint8_t)t76);
    t77 = ((struct o_102bd511_v1033 *)esi)->f_129;
    ((struct o_102bd511_v1033 *)esi)->f_10b = (uint8_t)((uint8_t)t77);
    ((struct o_102bd511_v1033 *)esi)->f_108 = (uint8_t)((uint8_t)t74);
    t78 = ((struct o_102bd511_v1033 *)esi)->f_e0;
    t79 = ((struct o_102bd511_v1033 *)esi)->f_e0;
    ((struct o_102bd511_v1033 *)esi)->f_100 = t78;
    t80 = ((((uint8_t)t77) * t79) + 7u) >> 3u;
    t81 = ((struct o_102bd511_v1033 *)esi)->f_ec;
    ((struct o_102bd511_v1033 *)esi)->f_104 = t80;
    if ((*t81) == 0u)
    {
        ecx = (t80 & 0xffffff00u) | (*t81);
        edi = (uintptr_t)(&((struct o_102bd511_v1033 *)esi)->f_100);
    }
    else
    {
        eax = (uintptr_t)t81;
        ecx = (t80 & 0xffffff00u) | (*t81);
        edi = (uintptr_t)(&((struct o_102bd511_v1033 *)esi)->f_100);
    E_102bd810:;
        l_14.f_0 = (uint32_t)((uint8_t)ecx);
        t82 = ((struct o_102bd511_v1063 *)esi)->f_e8 + 1u;
        l_18.f_0 = t82;
        l_1c.f_0 = (uint32_t)((uint32_t)eax + 1u);
        l_20.f_0 = (uintptr_t)((struct o_10003640_1 *)edi);
        l_24.f_0 = (uintptr_t)((struct o_102bd511_v1063 *)esi);
        (XI_AT(-40) png_read_filter_row((struct o_102bcafa_1 *)((struct o_102bd511_v1063 *)esi), (struct o_102c69ef_1 *)((struct o_10003640_1 *)edi), (uint32_t)eax + 1u, (uint8_t *)t82, (uint8_t)ecx, (*out_eax), t82, edx, (*out_esi), (*out_esi)));
        t83 = (*out_ecx);
        t84 = (*out_edx);
        ecx = t83;
        edx = t84;
    E_102bd825:;
    }
E_102bd828:;
    t85 = ((struct o_102bd511_v1082 *)esi)->f_d8 + 1u;
    l_14.f_0 = t85;
    t86 = ((struct o_102bd511_v1082 *)esi)->f_ec;
    l_18.f_0 = t86;
    t87 = ((struct o_102bd511_v1082 *)esi)->f_e8;
    l_1c.f_0 = t87;
    l_20.f_0 = (uintptr_t)((struct o_102bd511_v1082 *)esi);
    *out_eax = t85;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t88 = (png_memcpy_check((uintptr_t)((struct o_102bd511_v1082 *)esi), t87, t86, t85, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t89 = (*out_ecx);
    t90 = (*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
E_102bd842:;
    t91 = ((struct o_102bd511_v1108 *)esi)->f_230;
    if ((t91 & 4u) != 0u)
    {
    E_102bd84e:;
        t92 = ((struct o_102bd511_v1110 *)esi)->f_238;
        if (((uint8_t)t92) == 0x40u)
        {
        E_102bd857:;
            t93 = ((struct o_1004e720_1 *)esi)->f_ec + 1u;
            l_14.f_0 = t93;
            l_18.f_0 = (uintptr_t)((struct o_1008edc0_3 *)edi);
            *out_eax = t93;
            *out_edx = edx;
            t94 = png_do_read_intrapixel((uintptr_t)((void *)ecx), (uintptr_t)((struct o_1008edc0_3 *)edi), t93);
            t95 = (*out_edx);
            eax = t94;
            edx = t95;
        E_102bd865:;
            ecx = l_14.f_0;
        }
    }
E_102bd867:;
    t96 = ((struct o_1002c990_v205 *)esi)->f_70;
    if (t96 != 0u)
    {
    E_102bd86e:;
        l_14.f_0 = (uintptr_t)((struct o_102bd511_v1125 *)esi);
        *out_ebx = 0u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t97 = ((XI_AT(-24) png_do_read_transformations_102bf6a6(((struct x_menu_conf1 *)ecx), edx, (void *)(*out_ebx), (*out_esi), (*out_edi), (*out_ebp), (uintptr_t)((struct o_102bd511_v1125 *)esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp)), pnx_callee_eax);
        }
        t98 = (*out_edx);
        eax = t97;
        edx = t98;
    E_102bd874:;
        ecx = l_14.f_0;
    }
E_102bd875:;
    t99 = ((struct o_1007aaf0_v156 *)esi)->f_123_1;
    if (((uint8_t)t99) == 0u)
    {
        goto L_102bd8cb;
    }
E_102bd87e:;
    t100 = ((struct o_1015ee00_v3 *)esi)->f_70;
    if ((t100 & 2u) == 0u)
    {
        goto L_102bd8cb;
    }
E_102bd884:;
    t101 = ((struct o_102bd511_v646 *)esi)->f_124;
    if (((uint8_t)t101) < 6u)
    {
    E_102bd88d:;
        l_14.f_0 = esi;
        *out_eax = eax;
        *out_edx = edx;
        t102 = (XI_AT(-24) png_do_read_interlace(0u, 0u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (*out_ebx), (*out_edi), (*out_esi), esi, (uint32_t)esi >> 24, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t103 = (*out_edx);
        eax = t102;
        edx = t103;
    E_102bd893:;
        ecx = l_14.f_0;
    }
E_102bd894:;
    t104 = arg_0xc;
    if (t104 != 0)
    {
    E_102bd899:;
        t105 = g_10342f38[((struct o_102bd511_v1176 *)esi)->f_124];
        l_14.f_0 = t105;
        t106 = arg_0xc;
        l_18.f_0 = t106;
        l_1c.f_0 = (uintptr_t)((struct o_102bd511_v1176 *)esi);
        *out_eax = ((struct o_102bd511_v1176 *)esi)->f_124;
        *out_ecx = ecx;
        *out_edx = edx;
        t107 = ((struct o_102bd511_v1176 *)esi)->f_124;
        {
            pnx_callee_eax = (uintptr_t)((struct o_102bd511_v697 *)(*out_eax));
            t108 = ((XI_AT(-32) png_combine_row(0u, t105, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (struct x_menu_conf1 *)(*out_esi), (uintptr_t)((struct o_102bd511_v1176 *)esi), t106, (uint32_t)t106 >> 24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t109 = (*out_ecx);
        t110 = (*out_edx);
        eax = t108;
        ecx = t109;
        edx = t110;
    E_102bd8b0:;
    }
E_102bd8b3:;
    t111 = arg_0x8;
    if (t111 == 0)
    {
        goto L_102bd8f4;
    }
E_102bd8b8:;
    t112 = g_10342f1c[((struct o_102bd511_v646 *)esi)->f_124];
    l_14.f_0 = t112;
    t113 = arg_0x8;
    l_18.f_0 = t113;
    eax = ((struct o_102bd511_v646 *)esi)->f_124;
    loc_14 = t112;
    loc_18 = t113;
L_102bd8eb:;
E_102bd8eb:;
    l_1c.f_0 = esi;
    *out_eax = (uintptr_t)((struct o_102bd511_v697 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102bd511_v697 *)(*out_eax));
        t121 = ((XI_AT(-32) png_combine_row(0u, loc_14, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (struct x_menu_conf1 *)(*out_esi), esi, loc_18, (uint32_t)loc_18 >> 24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t122 = (*out_ecx);
    t123 = (*out_edx);
    eax = t121;
    ecx = t122;
    edx = t123;
E_102bd8f1:;
L_102bd8f4:;
E_102bd8f4:;
    l_14.f_0 = (uintptr_t)((struct o_102bd511_v667 *)esi);
    *out_ebx = 0u;
    *out_edx = edx;
    {
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_102bc97e_9 *)(*out_eax));
        ((XI_AT(-24) png_read_finish_row(0u, ((void *)ecx), (struct o_102c6b68_2 *)((struct o_102bd511_v667 *)esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t124 = (*out_edx);
    edx = t124;
E_102bd8fa:;
    if (((struct o_102bd511_v1267 *)esi)->f_198 == 0u)
    {
        ebx = l_10.f_0;
    }
    else
    {
        eax = ((struct o_102bd511_v1267 *)esi)->f_198;
        ebx = l_10.f_0;
    E_102bd906:;
        t125 = ((struct o_102bd511_v1269 *)esi)->f_124;
        l_10.f_0 = t125;
        t126 = ((struct o_102bd511_v1269 *)esi)->f_e4;
        l_14.f_0 = t126;
        l_18.f_0 = (uintptr_t)((struct o_102bd511_v1269 *)esi);
        XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t125, (uintptr_t)0u, 3u, (uintptr_t)((struct o_102bd511_v1269 *)esi), (uintptr_t)t126, (uintptr_t)t125);
    E_102bd917:;
    }
    goto L_102bd91a;
L_102bd78a:;
E_102bd78a:;
    t67 = ((struct o_100574a0_v130 *)esi)->f_84;
    if (t67 != 0u)
    {
        goto L_102bd79f;
    }
E_102bd792:;
    t68 = ((struct o_10057c20_v82 *)esi)->f_78;
    if (t68 != 0u)
    {
        goto L_102bd79f;
    }
E_102bd797:;
    t69 = ((struct o_101a0d30_v259 *)esi)->f_10c;
    if (t69 == 0u)
    {
        ecx = 1u;
        goto L_102bd7ac;
    }
L_102bd79f:;
E_102bd79f:;
    l_14.f_0 = (uintptr_t)(&g_103c7ed8);
    l_18.f_0 = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t70 = ((XI_AT(-28) png_error(0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (struct o_102bc97e_7 *)(*out_ebx), (*out_edi), (struct o_102bc97e_9 *)(*out_esi), (struct o_102bc97e_11 *)esi, (struct o_102bc97e_9 *)(&g_103c7ed8), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_102bd7aa:;
    ecx = (uintptr_t)(&g_103c7ed8);
L_102bd7ac:;
E_102bd7ac:;
    t72 = ((struct o_102bd511_v1307 *)esi)->f_68;
    ((struct o_102bd511_v1307 *)esi)->f_68 = (uint32_t)(t72 | 8u);
    t73 = ((struct o_102bd511_v1307 *)esi)->f_6c;
    ((struct o_102bd511_v1307 *)esi)->f_6c = (uint32_t)(t73 | 0x20u);
    goto L_102bd7b4;
L_102bd8cb:;
E_102bd8cb:;
    t114 = arg_0x8;
    if (t114 != 0)
    {
    E_102bd8d5:;
        l_14.f_0 = 0xffu;
        t115 = arg_0x8;
        l_18.f_0 = t115;
        l_1c.f_0 = esi;
        *out_eax = (uintptr_t)((struct o_102bd511_v697 *)eax);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uintptr_t)((struct o_102bd511_v697 *)(*out_eax));
            t116 = ((XI_AT(-32) png_combine_row(0u, 0xffu, (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (struct x_menu_conf1 *)(*out_esi), esi, t115, (uint32_t)t115 >> 24, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t117 = (*out_ecx);
        t118 = (*out_edx);
        eax = t116;
        ecx = t117;
        edx = t118;
    E_102bd8df:;
    }
E_102bd8e2:;
    t119 = arg_0xc;
    if (t119 == 0)
    {
        goto L_102bd8f4;
    }
E_102bd8e7:;
    l_14.f_0 = 0xffu;
    t120 = arg_0xc;
    l_18.f_0 = t120;
    loc_14 = 0xffu;
    loc_18 = t120;
    goto L_102bd8eb;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_read_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) png_read_row(((a0) == 0x102bd51fu ? 1u : (a0) == 0x102bd525u ? 2u : (a0) == 0x102bd526u ? 3u : (a0) == 0x102bd533u ? 4u : (a0) == 0x102bd53du ? 5u : (a0) == 0x102bd54eu ? 6u : (a0) == 0x102bd555u ? 7u : (a0) == 0x102bd55cu ? 8u : (a0) == 0x102bd55fu ? 9u : (a0) == 0x102bd562u ? 10u : (a0) == 0x102bd565u ? 11u : (a0) == 0x102bd56cu ? 12u : (a0) == 0x102bd579u ? 13u : (a0) == 0x102bd57eu ? 14u : (a0) == 0x102bd587u ? 15u : (a0) == 0x102bd594u ? 16u : (a0) == 0x102bd59du ? 17u : (a0) == 0x102bd5a8u ? 18u : (a0) == 0x102bd5bcu ? 19u : (a0) == 0x102bd5c5u ? 20u : (a0) == 0x102bd5cdu ? 21u : (a0) == 0x102bd5d5u ? 22u : (a0) == 0x102bd5deu ? 23u : (a0) == 0x102bd5e7u ? 24u : (a0) == 0x102bd5ecu ? 25u : (a0) == 0x102bd5f4u ? 26u : (a0) == 0x102bd604u ? 27u : (a0) == 0x102bd609u ? 28u : (a0) == 0x102bd60du ? 29u : (a0) == 0x102bd615u ? 30u : (a0) == 0x102bd61eu ? 31u : (a0) == 0x102bd627u ? 32u : (a0) == 0x102bd62cu ? 33u : (a0) == 0x102bd634u ? 34u : (a0) == 0x102bd63du ? 35u : (a0) == 0x102bd642u ? 36u : (a0) == 0x102bd648u ? 37u : (a0) == 0x102bd651u ? 38u : (a0) == 0x102bd654u ? 39u : (a0) == 0x102bd65au ? 40u : (a0) == 0x102bd660u ? 41u : (a0) == 0x102bd662u ? 42u : (a0) == 0x102bd668u ? 43u : (a0) == 0x102bd673u ? 44u : (a0) == 0x102bd675u ? 45u : (a0) == 0x102bd691u ? 46u : (a0) == 0x102bd69au ? 47u : (a0) == 0x102bd6a2u ? 48u : (a0) == 0x102bd6a8u ? 49u : (a0) == 0x102bd6b0u ? 50u : (a0) == 0x102bd6bcu ? 51u : (a0) == 0x102bd6c5u ? 52u : (a0) == 0x102bd6d5u ? 53u : (a0) == 0x102bd6e0u ? 54u : (a0) == 0x102bd6e2u ? 55u : (a0) == 0x102bd6e8u ? 56u : (a0) == 0x102bd6f1u ? 57u : (a0) == 0x102bd6feu ? 58u : (a0) == 0x102bd705u ? 59u : (a0) == 0x102bd710u ? 60u : (a0) == 0x102bd712u ? 61u : (a0) == 0x102bd71bu ? 62u : (a0) == 0x102bd71du ? 63u : (a0) == 0x102bd738u ? 64u : (a0) == 0x102bd73bu ? 65u : (a0) == 0x102bd745u ? 66u : (a0) == 0x102bd751u ? 67u : (a0) == 0x102bd759u ? 68u : (a0) == 0x102bd760u ? 69u : (a0) == 0x102bd764u ? 70u : (a0) == 0x102bd76eu ? 71u : (a0) == 0x102bd773u ? 72u : (a0) == 0x102bd77au ? 73u : (a0) == 0x102bd77cu ? 74u : (a0) == 0x102bd788u ? 75u : (a0) == 0x102bd78au ? 76u : (a0) == 0x102bd792u ? 77u : (a0) == 0x102bd797u ? 78u : (a0) == 0x102bd79fu ? 79u : (a0) == 0x102bd7aau ? 80u : (a0) == 0x102bd7acu ? 81u : (a0) == 0x102bd7b4u ? 82u : (a0) == 0x102bd810u ? 83u : (a0) == 0x102bd825u ? 84u : (a0) == 0x102bd828u ? 85u : (a0) == 0x102bd842u ? 86u : (a0) == 0x102bd84eu ? 87u : (a0) == 0x102bd857u ? 88u : (a0) == 0x102bd865u ? 89u : (a0) == 0x102bd867u ? 90u : (a0) == 0x102bd86eu ? 91u : (a0) == 0x102bd874u ? 92u : (a0) == 0x102bd875u ? 93u : (a0) == 0x102bd87eu ? 94u : (a0) == 0x102bd884u ? 95u : (a0) == 0x102bd88du ? 96u : (a0) == 0x102bd893u ? 97u : (a0) == 0x102bd894u ? 98u : (a0) == 0x102bd899u ? 99u : (a0) == 0x102bd8b0u ? 100u : (a0) == 0x102bd8b3u ? 101u : (a0) == 0x102bd8b8u ? 102u : (a0) == 0x102bd8cbu ? 103u : (a0) == 0x102bd8d5u ? 104u : (a0) == 0x102bd8dfu ? 105u : (a0) == 0x102bd8e2u ? 106u : (a0) == 0x102bd8e7u ? 107u : (a0) == 0x102bd8ebu ? 108u : (a0) == 0x102bd8f1u ? 109u : (a0) == 0x102bd8f4u ? 110u : (a0) == 0x102bd8fau ? 111u : (a0) == 0x102bd906u ? 112u : (a0) == 0x102bd917u ? 113u : (a0) == 0x102bd91au ? 114u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_102bd511_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
