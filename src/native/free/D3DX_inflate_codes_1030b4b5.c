/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030b4b5 */
#define XI_TYPED
#include "D3DX_inflate_codes_1030b4b5.h"
#include "D3DX_inflate_fast_1030dcbd.h"
#include "D3DX_inflate_flush_1030bf60.h"

void D3DX_inflate_codes(uint32_t pnx_entry, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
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
    uintptr_t loc_1c;
    uintptr_t loc_2c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uint32_t t117;
    uintptr_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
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
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_10003710_t3 *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_1030b4b5_11 *t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    struct o_10003710_t3 *t83;
    struct o_10003710_t3 *t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    struct o_10003710_t3 *t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b4e8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b4f0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b4fa;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b501;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b50c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b516;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b54e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b575;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b57a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b57f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b588;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b59c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b5b1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b5bb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b5d7;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b5df;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b60d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b61b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b623;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b63a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b63f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b64d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b656;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b661;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b66b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b687;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b68f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b6bc;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b6c6;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b6e2;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b6ea;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b715;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b729;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b731;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b73a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b73d;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b745;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b74f;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b76b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b773;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b791;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b79f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7af;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7b6;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7b9;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7c3;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7cb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7d5;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7df;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7e5;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7ea;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7ef;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b7f3;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b800;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b813;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b818;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b81d;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b82a;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b834;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b83a;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b83f;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b846;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b849;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b851;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b86c;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b872;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b87a;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b882;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b88a;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b894;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b89e;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8a4;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8a9;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8ae;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8b2;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8bf;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8d2;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8d7;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8dc;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8e9;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8f3;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8f9;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b8fe;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b905;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b908;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b910;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b91e;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b921;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b92c;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b92e;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b940;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b94c;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b956;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b95e;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b96b;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b96f;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b97e;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b993;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b998;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b99e;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b9a8;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b9b5;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b9c0;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b9e4;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebx = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_20.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_1030b9ea;
        default:
            break;
    }
    t1 = ((struct o_1030b4b5_12 *)arg_0x8)->a_0[0].f_0;
    t2 = ((struct o_1030b4b5_12 *)arg_0x8)->a_0[1].f_0;
    t3 = ((struct o_1030b4b5_11 *)arg_0x4)->f_20;
    t4 = ((struct o_1030b4b5_11 *)arg_0x4)->f_34;
    t5 = ((struct o_1030b4b5_11 *)arg_0x4)->f_4;
    t6 = (uintptr_t)((struct o_1030b4b5_12 *)arg_0x8);
    t7 = ((struct o_1030b4b5_11 *)arg_0x4);
    arg_0x8 = t3;
    t8 = t7->f_1c;
    arg_0x4 = t8;
    if ((uint32_t)t4 >= (uint32_t)t7->f_30)
    {
        edx = t4;
        ebx = t5;
        esi = t6;
        edi = (uintptr_t)t7;
        loc_8 = t1;
        loc_c = t2;
    E_1030b4f0:;
        eax = ((struct o_1003acd0_v64 *)edi)->f_2c - (uint32_t)edx;
    }
    else
    {
        eax = t7->f_30;
        edx = t4;
        ebx = t5;
        esi = t6;
        edi = (uintptr_t)t7;
        loc_8 = t1;
        loc_c = t2;
    E_1030b4e8:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
L_1030b91e:;
E_1030b91e:;
    loc_10 = eax;
L_1030b921:;
E_1030b921:;
    if ((uint32_t)((struct o_1030b4b5_v659 *)ebx)->f_0 <= 9u)
    {
        ecx = ((struct o_1030b4b5_v659 *)ebx)->f_0;
        goto L_1030b4fa;
    }
E_1030b92c:;
    loc_2c = 0xfffffffeu;
L_1030b92e:;
E_1030b92e:;
    t107 = arg_0x8;
    ((struct o_102c71e6_v2150 *)edi)->f_20 = t107;
    t108 = arg_0x4;
    ((struct o_102c71e6_v2150 *)edi)->f_1c = t108;
    ((struct o_10005a40_v7412 *)esi)->f_4 = loc_c;
L_1030b940:;
E_1030b940:;
    t118 = ((struct o_10110070_0 *)esi)->f_0;
    ((struct o_10110070_0 *)esi)->f_0 = loc_8;
    t119 = ((struct o_10110070_0 *)esi)->f_8;
    ((struct o_10110070_0 *)esi)->f_8 = (uint32_t)(((uint32_t)loc_8 + t119) - (uint32_t)t118);
    eax = loc_8;
    ecx = (uint32_t)loc_8 - (uint32_t)t118;
L_1030b94c:;
E_1030b94c:;
    ((struct o_1030b4b5_v680 *)edi)->f_34 = edx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-56) D3DX_inflate_flush(0u, ((void *)ecx), (struct o_1030bf60_2 *)((struct o_1030b4b5_v685 *)esi), 0u, (*out_ebx), (*out_edi), (*out_esi), (struct o_1030bf60_7 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_1030b4b5_v680 *)edi), loc_2c, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t120 = (*out_edx);
    edx = t120;
E_1030b956:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_1030b4fa:;
E_1030b4fa:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_1030b501;
        case 1:
            goto L_1030b5d7;
        case 2:
            goto L_1030b687;
        case 3:
            goto L_1030b6e2;
        case 4:
            goto L_1030b76b;
        case 5:
            goto L_1030b791;
        case 6:
            goto L_1030b882;
        case 9:
            goto L_1030b96b;
        case 7:
            goto L_1030b998;
        case 8:
            goto L_1030b9ea;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1030b501:;
E_1030b501:;
    if ((uint32_t)eax < 0x102u)
    {
        goto L_1030b59c;
    }
E_1030b50c:;
    if ((uint32_t)loc_c < 0xau)
    {
        goto L_1030b59c;
    }
E_1030b516:;
    t79 = arg_0x8;
    ((struct o_1030b4b5_v711 *)edi)->f_20 = t79;
    t80 = arg_0x4;
    ((struct o_1030b4b5_v711 *)edi)->f_1c = t80;
    ((struct o_1030b4b5_v716 *)esi)->a_0[1].f_0 = loc_c;
    t81 = ((struct o_1030b4b5_v716 *)esi)->f_8;
    t82 = ((struct o_1030b4b5_v716 *)esi)->a_0[0].f_0;
    ((struct o_1030b4b5_v716 *)esi)->f_8 = (uint32_t)(((uint32_t)loc_8 + t81) - (uint32_t)t82);
    ((struct o_1030b4b5_v716 *)esi)->a_0[0].f_0 = loc_8;
    ((struct o_1030b4b5_v711 *)edi)->f_34 = edx;
    t83 = ((struct o_1030b4b5_v659 *)ebx)->f_18;
    t84 = ((struct o_1030b4b5_v659 *)ebx)->f_14;
    t85 = ((struct o_1030b4b5_v659 *)ebx)->f_11;
    t86 = ((struct o_1030b4b5_v659 *)ebx)->f_10;
    *out_eax = t86;
    t87 = D3DX_inflate_fast(0u, (struct o_1030dcbd_1 *)t83, (struct o_1030dcbd_2 *)((struct o_1030b4b5_v711 *)edi), (struct o_102c994c_3 *)t84, 0u, (*out_eax), (*out_ebx), (*out_ecx), (*out_esi), in_pf, in_sf, in_zf, t86, t85, (uintptr_t)((struct o_1030b4b5_v716 *)esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    eax = t87;
E_1030b54e:;
    t88 = ((struct o_1030b4b5_v711 *)edi)->f_34;
    arg_0xc = eax;
    t89 = ((struct o_1030b4b5_v716 *)esi)->a_0[1].f_0;
    t90 = ((struct o_1030b4b5_v711 *)edi)->f_20;
    t91 = ((struct o_1030b4b5_v716 *)esi)->a_0[0].f_0;
    arg_0x8 = t90;
    t92 = ((struct o_1030b4b5_v711 *)edi)->f_1c;
    arg_0x4 = t92;
    if ((uint32_t)t88 >= (uint32_t)((struct o_1030b4b5_v711 *)edi)->f_30)
    {
        edx = t88;
        loc_8 = t91;
        loc_c = t89;
    E_1030b57a:;
        eax = (uint32_t)((struct o_1030b4b5_v711 *)edi)->f_2c - (uint32_t)edx;
    }
    else
    {
        eax = ((struct o_1030b4b5_v711 *)edi)->f_30;
        edx = t88;
        loc_8 = t91;
        loc_c = t89;
    E_1030b575:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_1030b57f:;
    t93 = arg_0xc;
    if (t93 == 0)
    {
        loc_10 = eax;
        goto L_1030b59c;
    }
    loc_10 = eax;
E_1030b588:;
    t94 = arg_0xc;
    t95 = ((t94 != 1u) * 2u) + 7u;
    ((struct o_1030b4b5_v659 *)ebx)->f_0 = t95;
L_1030b73d:;
E_1030b73d:;
    eax = loc_10;
    goto L_1030b921;
L_1030b59c:;
E_1030b59c:;
    t96 = ((struct o_1030b4b5_v659 *)ebx)->f_10;
    ((struct o_1030b4b5_v659 *)ebx)->f_c = t96;
    t97 = ((struct o_1030b4b5_v659 *)ebx)->f_14;
    ((struct o_1030b4b5_v659 *)ebx)->f_8_4 = (uintptr_t)t97;
    ((struct o_1030b4b5_v659 *)ebx)->f_0 = 1u;
L_1030b5d7:;
E_1030b5d7:;
    t98 = arg_0x4;
    if ((uint32_t)t98 < (uint32_t)((struct o_1030b4b5_v659 *)ebx)->f_c)
    {
        goto L_1030b5b1;
    }
    eax = ((struct o_1030b4b5_v659 *)ebx)->f_c;
E_1030b5df:;
    t99 = arg_0x8;
    t100 = ((struct o_1030b4b5_v659 *)ebx)->f_8_4;
    t101 = g_103cff60[(int32_t)((uint32_t)eax)];
    t102 = arg_0x8;
    arg_0x8 = (uint32_t)t99 >> (((struct o_1030b4b5_v798 *)t100)->a_0[(int32_t)(t101 & (uint32_t)t102)].f_1 & 0x1fu);
    t103 = (uintptr_t)(&((struct o_1030b4b5_v798 *)t100)->a_0[(int32_t)(t101 & (uint32_t)t102)]);
    t104 = arg_0x4;
    arg_0x4 = (uint32_t)t104 - ((struct o_1030b4b5_v806 *)t103)->f_1;
    if (((struct o_1030b4b5_v806 *)t103)->f_0 != 0u)
    {
        eax = t103;
        loc_1c = ((struct o_1030b4b5_v806 *)t103)->f_0;
        goto L_1030b61b;
    }
    eax = t103;
E_1030b60d:;
    t105 = ((struct o_1000d400_0 *)eax)->f_4;
    ((struct o_1030b4b5_v659 *)ebx)->f_0 = 6u;
    eax = t105;
L_1030b73a:;
E_1030b73a:;
    ((struct o_1030b4b5_v659 *)ebx)->f_8_4 = (uintptr_t)((struct o_10003710_t3 *)eax);
    goto L_1030b73d;
L_1030b5b1:;
E_1030b5b1:;
    if (loc_c == 0)
    {
        goto L_1030b97e;
    }
E_1030b5bb:;
    t109 = arg_0xc;
    t110 = ((struct o_10001240_v247 *)loc_8)->f_0;
    t111 = arg_0x4;
    arg_0xc = 0u;
    t112 = arg_0x8;
    arg_0x8 = (uint32_t)t112 | (t110 << ((uint32_t)t111 & 0x1fu));
    t113 = arg_0x4;
    arg_0x4 = (uint32_t)t113 + 8u;
    loc_8 = (uintptr_t)(&((struct o_10001240_v247 *)loc_8)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
    goto L_1030b5d7;
L_1030b61b:;
E_1030b61b:;
    if (((uint32_t)loc_1c & 0x10u) == 0u)
    {
        ecx = loc_1c;
        goto L_1030b63a;
    }
    ecx = loc_1c;
E_1030b623:;
    ((struct o_1030b4b5_v659 *)ebx)->f_8_4 = (uint32_t)((uint32_t)ecx & 0xfu);
    t106 = ((struct o_10005a40_v6916 *)eax)->f_4;
    ((struct o_1030b4b5_v659 *)ebx)->f_4 = t106;
    ((struct o_1030b4b5_v659 *)ebx)->f_0 = 2u;
    goto L_1030b73d;
L_1030b63a:;
E_1030b63a:;
    if (((uint32_t)ecx & 0x40u) != 0u)
    {
        goto L_1030b64d;
    }
E_1030b63f:;
    ((struct o_1030b4b5_v659 *)ebx)->f_c = ecx;
    eax = (uintptr_t)(&((struct o_102c8dbf_v849 *)eax)->a_0[(int32_t)(((struct o_102c8dbf_v849 *)eax)->a_0[0].f_4)]);
    goto L_1030b73a;
L_1030b64d:;
E_1030b64d:;
    if (((uint32_t)ecx & 0x20u) == 0u)
    {
        goto L_1030b95e;
    }
E_1030b656:;
    ((struct o_1030b4b5_v659 *)ebx)->f_0 = 7u;
    goto L_1030b73d;
L_1030b661:;
E_1030b661:;
    if (loc_c == 0)
    {
        goto L_1030b97e;
    }
E_1030b66b:;
    t74 = arg_0xc;
    t75 = ((struct o_10001240_v247 *)loc_8)->f_0;
    t76 = arg_0x4;
    arg_0xc = 0u;
    t77 = arg_0x8;
    arg_0x8 = (uint32_t)t77 | (t75 << ((uint32_t)t76 & 0x1fu));
    t78 = arg_0x4;
    arg_0x4 = (uint32_t)t78 + 8u;
    loc_8 = (uintptr_t)(&((struct o_10001240_v247 *)loc_8)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
L_1030b687:;
E_1030b687:;
    t52 = arg_0x4;
    if ((uint32_t)t52 < (uint32_t)((struct o_1030b4b5_v659 *)ebx)->f_8_4)
    {
        goto L_1030b661;
    }
    eax = ((struct o_1030b4b5_v659 *)ebx)->f_8_4;
E_1030b68f:;
    t53 = ((struct o_1030b4b5_v659 *)ebx)->f_4;
    t54 = ((struct o_1030b4b5_v659 *)ebx)->f_8_4;
    t55 = g_103cff60[(int32_t)((uint32_t)eax)];
    t56 = arg_0x8;
    ((struct o_1030b4b5_v659 *)ebx)->f_4 = (uint32_t)(t53 + (t55 & (uint32_t)t56));
    t57 = arg_0x8;
    arg_0x8 = (uint32_t)t57 >> ((uint32_t)t54 & 0x1fu);
    t58 = arg_0x4;
    arg_0x4 = (uint32_t)t58 - (uint32_t)t54;
    t59 = ((struct o_1030b4b5_v659 *)ebx)->f_11;
    ((struct o_1030b4b5_v659 *)ebx)->f_c = t59;
    t60 = ((struct o_1030b4b5_v659 *)ebx)->f_18;
    ((struct o_1030b4b5_v659 *)ebx)->f_8_4 = (uintptr_t)t60;
    ((struct o_1030b4b5_v659 *)ebx)->f_0 = 3u;
L_1030b6e2:;
E_1030b6e2:;
    t61 = arg_0x4;
    if ((uint32_t)t61 < (uint32_t)((struct o_1030b4b5_v659 *)ebx)->f_c)
    {
        goto L_1030b6bc;
    }
    eax = ((struct o_1030b4b5_v659 *)ebx)->f_c;
E_1030b6ea:;
    t62 = arg_0x8;
    t63 = ((struct o_1030b4b5_v659 *)ebx)->f_8_4;
    t64 = g_103cff60[(int32_t)((uint32_t)eax)];
    t65 = arg_0x8;
    arg_0x8 = (uint32_t)t62 >> (((struct o_1030b4b5_v798 *)t63)->a_0[(int32_t)(t64 & (uint32_t)t65)].f_1 & 0x1fu);
    t66 = (uintptr_t)(&((struct o_1030b4b5_v798 *)t63)->a_0[(int32_t)(t64 & (uint32_t)t65)]);
    t67 = arg_0x4;
    arg_0x4 = (uint32_t)t67 - ((struct o_1030b4b5_v806 *)t66)->f_1;
    if ((((struct o_1030b4b5_v806 *)t66)->f_0 & 0x10u) == 0u)
    {
        eax = ((struct o_1030b4b5_v806 *)t66)->f_0;
        ecx = t66;
        goto L_1030b729;
    }
    eax = ((struct o_1030b4b5_v806 *)t66)->f_0;
    ecx = t66;
E_1030b715:;
    ((struct o_1030b4b5_v659 *)ebx)->f_8_4 = (uint32_t)((uint32_t)eax & 0xfu);
    t68 = ((struct o_10005a40_v7208 *)ecx)->f_4;
    ((struct o_1030b4b5_v659 *)ebx)->f_c = t68;
    ((struct o_1030b4b5_v659 *)ebx)->f_0 = 4u;
    goto L_1030b73d;
L_1030b6bc:;
E_1030b6bc:;
    if (loc_c == 0)
    {
        goto L_1030b97e;
    }
E_1030b6c6:;
    t69 = arg_0xc;
    t70 = ((struct o_10001240_v247 *)loc_8)->f_0;
    t71 = arg_0x4;
    arg_0xc = 0u;
    t72 = arg_0x8;
    arg_0x8 = (uint32_t)t72 | (t70 << ((uint32_t)t71 & 0x1fu));
    t73 = arg_0x4;
    arg_0x4 = (uint32_t)t73 + 8u;
    loc_8 = (uintptr_t)(&((struct o_10001240_v247 *)loc_8)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
    goto L_1030b6e2;
L_1030b729:;
E_1030b729:;
    if (((uint32_t)eax & 0x40u) != 0u)
    {
        goto L_1030b96f;
    }
E_1030b731:;
    ((struct o_1030b4b5_v659 *)ebx)->f_c = eax;
    eax = (uintptr_t)(&((struct o_102c8dbf_v849 *)ecx)->a_0[(int32_t)(((struct o_102c8dbf_v849 *)ecx)->a_0[0].f_4)]);
    goto L_1030b73a;
L_1030b745:;
E_1030b745:;
    if (loc_c == 0)
    {
        goto L_1030b97e;
    }
E_1030b74f:;
    t47 = arg_0xc;
    t48 = ((struct o_10001240_v247 *)loc_8)->f_0;
    t49 = arg_0x4;
    arg_0xc = 0u;
    t50 = arg_0x8;
    arg_0x8 = (uint32_t)t50 | (t48 << ((uint32_t)t49 & 0x1fu));
    t51 = arg_0x4;
    arg_0x4 = (uint32_t)t51 + 8u;
    loc_8 = (uintptr_t)(&((struct o_10001240_v247 *)loc_8)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
L_1030b76b:;
E_1030b76b:;
    t27 = arg_0x4;
    if ((uint32_t)t27 < (uint32_t)((struct o_1030b4b5_v659 *)ebx)->f_8_4)
    {
        goto L_1030b745;
    }
    eax = ((struct o_1030b4b5_v659 *)ebx)->f_8_4;
E_1030b773:;
    t28 = ((struct o_1030b4b5_v659 *)ebx)->f_c;
    t29 = ((struct o_1030b4b5_v659 *)ebx)->f_8_4;
    t30 = g_103cff60[(int32_t)((uint32_t)eax)];
    t31 = arg_0x8;
    ((struct o_1030b4b5_v659 *)ebx)->f_c = (uint32_t)((uint32_t)t28 + (t30 & (uint32_t)t31));
    t32 = arg_0x8;
    arg_0x8 = (uint32_t)t32 >> ((uint32_t)t29 & 0x1fu);
    t33 = arg_0x4;
    arg_0x4 = (uint32_t)t33 - (uint32_t)t29;
    ((struct o_1030b4b5_v659 *)ebx)->f_0 = 5u;
L_1030b791:;
E_1030b791:;
    if (((uint32_t)edx - (uint32_t)((struct o_1030b4b5_v711 *)edi)->f_28) >= (uint32_t)((struct o_1030b4b5_v659 *)ebx)->f_c)
    {
        eax = ((struct o_1030b4b5_v659 *)ebx)->f_c;
    E_1030b7af:;
        ecx = (uint32_t)edx - (uint32_t)eax;
        loc_18 = (uint32_t)edx - (uint32_t)eax;
    }
    else
    {
        ecx = (uint32_t)edx - (uint32_t)((struct o_1030b4b5_v711 *)edi)->f_28;
    E_1030b79f:;
        t34 = (((uint32_t)edx + (uint32_t)((struct o_1030b4b5_v711 *)edi)->f_2c) - (uint32_t)((struct o_1030b4b5_v659 *)ebx)->f_c) - (uint32_t)((struct o_1030b4b5_v711 *)edi)->f_28;
        loc_18 = t34;
    }
E_1030b7b6:;
    eax = loc_10;
L_1030b7b9:;
E_1030b7b9:;
    t35 = ((struct o_1030b4b5_v659 *)ebx)->f_4;
    if (t35 == 0u)
    {
        goto L_1030b87a;
    }
E_1030b7c3:;
    if (eax != 0)
    {
        goto L_1030b851;
    }
E_1030b7cb:;
    t36 = ((struct o_1030b4b5_v711 *)edi)->f_2c;
    if (edx != ((struct o_1030b4b5_v711 *)edi)->f_2c)
    {
        eax = t36;
        goto L_1030b7f3;
    }
    loc_14 = t36;
E_1030b7d5:;
    if (((struct o_1030b4b5_v711 *)edi)->f_30 == ((struct o_1030b4b5_v711 *)edi)->f_28)
    {
        eax = ((struct o_1030b4b5_v711 *)edi)->f_30;
        ecx = ((struct o_1030b4b5_v711 *)edi)->f_28;
        goto L_1030b7f3;
    }
    eax = ((struct o_1030b4b5_v711 *)edi)->f_30;
    ecx = ((struct o_1030b4b5_v711 *)edi)->f_28;
E_1030b7df:;
    if ((uint32_t)ecx >= (uint32_t)eax)
    {
        edx = ecx;
    E_1030b7ea:;
        eax = (uint32_t)loc_14 - (uint32_t)edx;
    }
    else
    {
        edx = ecx;
    E_1030b7e5:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_1030b7ef:;
    if (eax != 0)
    {
        goto L_1030b851;
    }
L_1030b7f3:;
E_1030b7f3:;
    t37 = arg_0xc;
    ((struct o_1030b4b5_v711 *)edi)->f_34 = edx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t38 = (XI_AT(-56) D3DX_inflate_flush(0u, ((void *)ecx), (struct o_1030bf60_2 *)((struct o_1030b4b5_v716 *)esi), 0u, (*out_ebx), (*out_edi), (*out_esi), (struct o_1030bf60_7 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_1030b4b5_v711 *)edi), t37, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t38;
E_1030b800:;
    t39 = ((struct o_1030b4b5_v711 *)edi)->f_34;
    arg_0xc = eax;
    t40 = ((struct o_1030b4b5_v711 *)edi)->f_30;
    if ((uint32_t)t39 >= (uint32_t)((struct o_1030b4b5_v711 *)edi)->f_30)
    {
        edx = t39;
        loc_1c = t40;
    E_1030b818:;
        eax = (uint32_t)((struct o_1030b4b5_v711 *)edi)->f_2c - (uint32_t)edx;
    }
    else
    {
        eax = t40;
        edx = t39;
        loc_1c = t40;
    E_1030b813:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_1030b81d:;
    t41 = ((struct o_1030b4b5_v711 *)edi)->f_2c;
    if (edx == ((struct o_1030b4b5_v711 *)edi)->f_2c)
    {
        loc_10 = eax;
        loc_14 = t41;
    E_1030b82a:;
        if (loc_1c == ((struct o_1030b4b5_v711 *)edi)->f_28)
        {
        E_1030b846:;
            eax = loc_10;
        }
        else
        {
            eax = loc_1c;
            ecx = ((struct o_1030b4b5_v711 *)edi)->f_28;
        E_1030b834:;
            if ((uint32_t)ecx >= (uint32_t)eax)
            {
                edx = ecx;
            E_1030b83f:;
                eax = (uint32_t)loc_14 - (uint32_t)edx;
            }
            else
            {
                edx = ecx;
            E_1030b83a:;
                eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
            }
        }
    }
E_1030b849:;
    if (eax == 0)
    {
        goto L_1030b993;
    }
L_1030b851:;
E_1030b851:;
    t43 = arg_0xc;
    arg_0xc = 0u;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((struct o_10001240_v247 *)loc_18)->f_0;
    if ((uintptr_t)(&((struct o_10001240_v247 *)loc_18)->p_1) != ((struct o_1030b4b5_v711 *)edi)->f_2c)
    {
        ecx = (uintptr_t)(&((struct o_10001240_v247 *)loc_18)->p_1);
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        loc_10 = (uint32_t)eax - 1u;
        eax = (uint32_t)eax - 1u;
        loc_18 = (uintptr_t)(&((struct o_10001240_v247 *)loc_18)->p_1);
    }
    else
    {
        edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
        loc_10 = (uint32_t)eax - 1u;
        eax = (uint32_t)eax - 1u;
    E_1030b86c:;
        t44 = ((struct o_1030b4b5_v711 *)edi)->f_28;
        ecx = t44;
        loc_18 = t44;
    }
E_1030b872:;
    t45 = ((struct o_1030b4b5_v659 *)ebx)->f_4;
    ((struct o_1030b4b5_v659 *)ebx)->f_4 = (uint32_t)(t45 - 1u);
    goto L_1030b7b9;
L_1030b87a:;
E_1030b87a:;
    t46 = ((struct o_1030b4b5_v659 *)ebx)->f_0;
    ((struct o_1030b4b5_v659 *)ebx)->f_0 = 0u;
    goto L_1030b921;
L_1030b882:;
E_1030b882:;
    if (eax != 0)
    {
        goto L_1030b910;
    }
E_1030b88a:;
    t19 = ((struct o_1030b4b5_v711 *)edi)->f_2c;
    if (edx != ((struct o_1030b4b5_v711 *)edi)->f_2c)
    {
        eax = t19;
        goto L_1030b8b2;
    }
    loc_14 = t19;
E_1030b894:;
    if (((struct o_1030b4b5_v711 *)edi)->f_30 == ((struct o_1030b4b5_v711 *)edi)->f_28)
    {
        eax = ((struct o_1030b4b5_v711 *)edi)->f_30;
        ecx = ((struct o_1030b4b5_v711 *)edi)->f_28;
        goto L_1030b8b2;
    }
    eax = ((struct o_1030b4b5_v711 *)edi)->f_30;
    ecx = ((struct o_1030b4b5_v711 *)edi)->f_28;
E_1030b89e:;
    if ((uint32_t)ecx >= (uint32_t)eax)
    {
        edx = ecx;
    E_1030b8a9:;
        eax = (uint32_t)loc_14 - (uint32_t)edx;
    }
    else
    {
        edx = ecx;
    E_1030b8a4:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_1030b8ae:;
    if (eax != 0)
    {
        goto L_1030b910;
    }
L_1030b8b2:;
E_1030b8b2:;
    t20 = arg_0xc;
    ((struct o_1030b4b5_v711 *)edi)->f_34 = edx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-56) D3DX_inflate_flush(0u, ((void *)ecx), (struct o_1030bf60_2 *)((struct o_1030b4b5_v716 *)esi), 0u, (*out_ebx), (*out_edi), (*out_esi), (struct o_1030bf60_7 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_1030b4b5_v711 *)edi), t20, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t21;
E_1030b8bf:;
    t22 = ((struct o_1030b4b5_v711 *)edi)->f_34;
    arg_0xc = eax;
    t23 = ((struct o_1030b4b5_v711 *)edi)->f_30;
    if ((uint32_t)t22 >= (uint32_t)((struct o_1030b4b5_v711 *)edi)->f_30)
    {
        edx = t22;
        loc_1c = t23;
    E_1030b8d7:;
        eax = (uint32_t)((struct o_1030b4b5_v711 *)edi)->f_2c - (uint32_t)edx;
    }
    else
    {
        eax = t23;
        edx = t22;
        loc_1c = t23;
    E_1030b8d2:;
        eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
    }
E_1030b8dc:;
    t24 = ((struct o_1030b4b5_v711 *)edi)->f_2c;
    if (edx != ((struct o_1030b4b5_v711 *)edi)->f_2c)
    {
        ecx = t24;
    }
    else
    {
        loc_10 = eax;
        loc_14 = t24;
    E_1030b8e9:;
        if (loc_1c == ((struct o_1030b4b5_v711 *)edi)->f_28)
        {
            ecx = ((struct o_1030b4b5_v711 *)edi)->f_28;
        E_1030b905:;
            eax = loc_10;
        }
        else
        {
            eax = loc_1c;
            ecx = ((struct o_1030b4b5_v711 *)edi)->f_28;
        E_1030b8f3:;
            if ((uint32_t)ecx >= (uint32_t)eax)
            {
                edx = ecx;
            E_1030b8fe:;
                eax = (uint32_t)loc_14 - (uint32_t)edx;
            }
            else
            {
                edx = ecx;
            E_1030b8f9:;
                eax = ((uint32_t)eax - (uint32_t)edx) - 1u;
            }
        }
    }
E_1030b908:;
    if (eax == 0)
    {
        goto L_1030b993;
    }
L_1030b910:;
E_1030b910:;
    t25 = arg_0xc;
    arg_0xc = 0u;
    ((struct o_10001240_v247 *)edx)->f_0 = (uint8_t)((struct o_1030b4b5_v659 *)ebx)->f_8_1;
    t26 = ((struct o_1030b4b5_v659 *)ebx)->f_0;
    ((struct o_1030b4b5_v659 *)ebx)->f_0 = 0u;
    eax = (uint32_t)eax - 1u;
    edx = (uintptr_t)(&((struct o_10001240_v247 *)edx)->p_1);
    goto L_1030b91e;
L_1030b95e:;
E_1030b95e:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = 9u;
    ((struct o_1004e8d0_v14493 *)esi)->f_18 = (uintptr_t)(&g_103496c4);
L_1030b96b:;
E_1030b96b:;
    loc_2c = 0xfffffffdu;
    goto L_1030b92e;
L_1030b96f:;
E_1030b96f:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = 9u;
    ((struct o_1004e8d0_v14493 *)esi)->f_18 = (uintptr_t)(&g_103496ac);
    goto L_1030b96b;
L_1030b97e:;
E_1030b97e:;
    t114 = arg_0xc;
    t115 = arg_0x8;
    ((struct o_102c71e6_v2150 *)edi)->f_20 = t115;
    t116 = arg_0x4;
    ((struct o_102c71e6_v2150 *)edi)->f_1c = t116;
    t117 = ((struct o_1000d400_0 *)esi)->f_4;
    ((struct o_1000d400_0 *)esi)->f_4 = 0u;
    loc_2c = t114;
    goto L_1030b940;
L_1030b993:;
E_1030b993:;
    t42 = arg_0xc;
    loc_2c = t42;
    goto L_1030b92e;
L_1030b998:;
E_1030b998:;
    t10 = arg_0x4;
    if ((uint32_t)t10 > 7u)
    {
    E_1030b99e:;
        t11 = arg_0x4;
        arg_0x4 = (uint32_t)t11 - 8u;
        loc_8 = (uint32_t)loc_8 - 1u;
        loc_c = (uint32_t)loc_c + 1u;
    }
E_1030b9a8:;
    t12 = arg_0xc;
    ((struct o_1030b4b5_v680 *)edi)->f_34 = edx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-56) D3DX_inflate_flush(0u, ((void *)ecx), (struct o_1030bf60_2 *)((struct o_1030b4b5_v685 *)esi), 0u, (*out_ebx), (*out_edi), (*out_esi), (struct o_1030bf60_7 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_1030b4b5_v680 *)edi), t12, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t13;
E_1030b9b5:;
    t14 = ((struct o_1030b4b5_v1204 *)edi)->f_30;
    if (t14 == ((struct o_1030b4b5_v1204 *)edi)->f_34)
    {
        edx = ((struct o_1030b4b5_v1204 *)edi)->f_34;
        goto L_1030b9e4;
    }
    edx = ((struct o_1030b4b5_v1204 *)edi)->f_34;
E_1030b9c0:;
    t15 = arg_0x8;
    ((struct o_102c71e6_v2150 *)edi)->f_20 = t15;
    t16 = arg_0x4;
    ((struct o_102c71e6_v2150 *)edi)->f_1c = t16;
    ((struct o_102c71e6_v2251 *)esi)->f_4 = loc_c;
    t17 = ((struct o_102c71e6_v2251 *)esi)->f_0;
    ((struct o_102c71e6_v2251 *)esi)->f_0 = loc_8;
    t18 = ((struct o_102c71e6_v2251 *)esi)->f_8;
    ((struct o_102c71e6_v2251 *)esi)->f_8 = (uint32_t)(((uint32_t)loc_8 + t18) - (uint32_t)t17);
    ecx = loc_8;
    loc_2c = eax;
    goto L_1030b94c;
L_1030b9e4:;
E_1030b9e4:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = 8u;
L_1030b9ea:;
E_1030b9ea:;
    loc_2c = 1u;
    goto L_1030b92e;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_codes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) D3DX_inflate_codes(((a0) == 0x1030b4e8u ? 1u : (a0) == 0x1030b4f0u ? 2u : (a0) == 0x1030b4fau ? 3u : (a0) == 0x1030b501u ? 4u : (a0) == 0x1030b50cu ? 5u : (a0) == 0x1030b516u ? 6u : (a0) == 0x1030b54eu ? 7u : (a0) == 0x1030b575u ? 8u : (a0) == 0x1030b57au ? 9u : (a0) == 0x1030b57fu ? 10u : (a0) == 0x1030b588u ? 11u : (a0) == 0x1030b59cu ? 12u : (a0) == 0x1030b5b1u ? 13u : (a0) == 0x1030b5bbu ? 14u : (a0) == 0x1030b5d7u ? 15u : (a0) == 0x1030b5dfu ? 16u : (a0) == 0x1030b60du ? 17u : (a0) == 0x1030b61bu ? 18u : (a0) == 0x1030b623u ? 19u : (a0) == 0x1030b63au ? 20u : (a0) == 0x1030b63fu ? 21u : (a0) == 0x1030b64du ? 22u : (a0) == 0x1030b656u ? 23u : (a0) == 0x1030b661u ? 24u : (a0) == 0x1030b66bu ? 25u : (a0) == 0x1030b687u ? 26u : (a0) == 0x1030b68fu ? 27u : (a0) == 0x1030b6bcu ? 28u : (a0) == 0x1030b6c6u ? 29u : (a0) == 0x1030b6e2u ? 30u : (a0) == 0x1030b6eau ? 31u : (a0) == 0x1030b715u ? 32u : (a0) == 0x1030b729u ? 33u : (a0) == 0x1030b731u ? 34u : (a0) == 0x1030b73au ? 35u : (a0) == 0x1030b73du ? 36u : (a0) == 0x1030b745u ? 37u : (a0) == 0x1030b74fu ? 38u : (a0) == 0x1030b76bu ? 39u : (a0) == 0x1030b773u ? 40u : (a0) == 0x1030b791u ? 41u : (a0) == 0x1030b79fu ? 42u : (a0) == 0x1030b7afu ? 43u : (a0) == 0x1030b7b6u ? 44u : (a0) == 0x1030b7b9u ? 45u : (a0) == 0x1030b7c3u ? 46u : (a0) == 0x1030b7cbu ? 47u : (a0) == 0x1030b7d5u ? 48u : (a0) == 0x1030b7dfu ? 49u : (a0) == 0x1030b7e5u ? 50u : (a0) == 0x1030b7eau ? 51u : (a0) == 0x1030b7efu ? 52u : (a0) == 0x1030b7f3u ? 53u : (a0) == 0x1030b800u ? 54u : (a0) == 0x1030b813u ? 55u : (a0) == 0x1030b818u ? 56u : (a0) == 0x1030b81du ? 57u : (a0) == 0x1030b82au ? 58u : (a0) == 0x1030b834u ? 59u : (a0) == 0x1030b83au ? 60u : (a0) == 0x1030b83fu ? 61u : (a0) == 0x1030b846u ? 62u : (a0) == 0x1030b849u ? 63u : (a0) == 0x1030b851u ? 64u : (a0) == 0x1030b86cu ? 65u : (a0) == 0x1030b872u ? 66u : (a0) == 0x1030b87au ? 67u : (a0) == 0x1030b882u ? 68u : (a0) == 0x1030b88au ? 69u : (a0) == 0x1030b894u ? 70u : (a0) == 0x1030b89eu ? 71u : (a0) == 0x1030b8a4u ? 72u : (a0) == 0x1030b8a9u ? 73u : (a0) == 0x1030b8aeu ? 74u : (a0) == 0x1030b8b2u ? 75u : (a0) == 0x1030b8bfu ? 76u : (a0) == 0x1030b8d2u ? 77u : (a0) == 0x1030b8d7u ? 78u : (a0) == 0x1030b8dcu ? 79u : (a0) == 0x1030b8e9u ? 80u : (a0) == 0x1030b8f3u ? 81u : (a0) == 0x1030b8f9u ? 82u : (a0) == 0x1030b8feu ? 83u : (a0) == 0x1030b905u ? 84u : (a0) == 0x1030b908u ? 85u : (a0) == 0x1030b910u ? 86u : (a0) == 0x1030b91eu ? 87u : (a0) == 0x1030b921u ? 88u : (a0) == 0x1030b92cu ? 89u : (a0) == 0x1030b92eu ? 90u : (a0) == 0x1030b940u ? 91u : (a0) == 0x1030b94cu ? 92u : (a0) == 0x1030b956u ? 93u : (a0) == 0x1030b95eu ? 94u : (a0) == 0x1030b96bu ? 95u : (a0) == 0x1030b96fu ? 96u : (a0) == 0x1030b97eu ? 97u : (a0) == 0x1030b993u ? 98u : (a0) == 0x1030b998u ? 99u : (a0) == 0x1030b99eu ? 100u : (a0) == 0x1030b9a8u ? 101u : (a0) == 0x1030b9b5u ? 102u : (a0) == 0x1030b9c0u ? 103u : (a0) == 0x1030b9e4u ? 104u : (a0) == 0x1030b9eau ? 105u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
