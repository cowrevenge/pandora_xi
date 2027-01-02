/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d53aa */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CreateTextureFromFileInMemoryEx_102d53aa.h"
#include "CD3DXImage_Load_102dd405.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"
#include "CheckTextureRequirements_102d2c36.h"
#include "D3DXFilterTexture_102d4c17.h"
#include "D3DXFindClosestDeviceFormat_102d272d.h"
#include "D3DXFindClosestExternalFormat_102d280f.h"
#include "D3DXGetFormatInfo_102d2626.h"
#include "D3DXLoadVolumeFromMemory_102d2a73.h"

uintptr_t CreateTextureFromFileInMemoryEx(uint32_t pnx_entry, uintptr_t arg7, uintptr_t arg8, uintptr_t arg10, uint32_t arg14, uintptr_t arg15, struct o_102d53aa_v997 **arg1, struct o_10005a40_v6732 *arg17, struct o_1011c670_v53 *arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x10, uintptr_t arg_0x14, uintptr_t arg_0x18, uintptr_t arg_0x24, uintptr_t arg_0x2c, uintptr_t arg_0x30, uint32_t arg_0x34, uint32_t arg_0x36, uintptr_t arg_0x40, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_508 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1288)))
#define l_504 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1284)))
#define l_500 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1280)))
#define l_4fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1276)))
#define l_4f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1272)))
#define l_4f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1268)))
#define l_4f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1264)))
#define l_4ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1260)))
#define l_4e8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1256)))
#define l_4e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1252)))
#define l_4e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1248)))
#define l_4dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1244)))
#define l_4d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1240)))
#define l_4d4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1236)))
#define l_4d0 (*(struct o_102d53aa_v1406 *)(uintptr_t)(xi_my + (-1232)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_10 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (16)))
#define arg_at_14 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (20)))
#define arg_at_18 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (24)))
#define arg_at_1c (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (28)))
#define arg_at_24 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (36)))
#else
    struct o_10005a40_v6732 l_508;
    struct o_100013c0_t3 l_504;
    struct o_10005a40_v6732 l_500;
    struct o_10005a40_v6732 l_4fc;
    struct o_10005a40_v6732 l_4f8;
    struct o_10005a40_v6732 l_4f4;
    struct o_10005a40_v6732 l_4f0;
    struct o_10005a40_v6732 l_4ec;
    struct o_10005a40_v6146 l_4e8;
    struct o_10005a40_v6732 l_4e4;
    struct o_10005a40_v6732 l_4e0;
    struct o_100013c0_t3 l_4dc;
    struct o_100013c0_t3 l_4d8;
    struct o_10005a40_v6146 l_4d4;
    struct o_102d53aa_v1406 l_4d0;
    struct o_100013c0_t3 l_1c;
    uint32_t l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10002760_0 arg_at_10;
    struct o_10002760_0 arg_at_14;
    struct x_XiDateTime arg_at_18;
    struct o_10002760_0 arg_at_1c;
    struct o_10002760_0 arg_at_24;
    arg_at_10.f_0 = (uint32_t)arg_0x10;
    arg_at_14.f_0 = (uint32_t)arg_0x14;
    arg_at_18.tick_count = (uint32_t)arg_0x18;
    arg_at_1c.f_0 = (uint32_t)arg7;
    arg_at_24.f_0 = (uint32_t)arg_0x24;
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
    uintptr_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uint32_t loc_4;
    uintptr_t loc_4d4;
    uint32_t loc_4d8;
    uint32_t loc_4dc;
    uint32_t loc_8;
    uintptr_t t1;
    struct o_102d53aa_v850 *t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    struct o_100030c0_v5 *t106;
    uintptr_t t107;
    uintptr_t t108;
    struct o_100030c0_v5 *t109;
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
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uint32_t t129;
    uintptr_t t13;
    uint32_t t130;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_102d53aa_v997 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_102d53aa_v997 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    struct o_102d53aa_v997 *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_102d53aa_v997 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_102d53aa_v997 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    struct o_102d53aa_v997 *t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    struct o_100035b0_v27 *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    struct o_100035b0_v27 *t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    struct o_100030c0_v5 *t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    struct o_100030c0_v5 *t80;
    uintptr_t t81;
    uintptr_t t82;
    struct o_100035b0_v27 *t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    struct o_100035b0_v27 *t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_4dc.f_0;
            in_esi = l_4d8.f_0;
            in_ebx = l_4d4.f_0;
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4d4.f_0;
            *out_edi = l_4dc.f_0;
            *out_esi = l_4d8.f_0;
            goto E_102d53e4;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_4dc.f_0;
            in_esi = l_4d8.f_0;
            in_ebx = l_4d4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4d4.f_0;
            *out_edi = l_4dc.f_0;
            *out_esi = l_4d8.f_0;
            goto E_102d53ee;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_4dc.f_0;
            in_esi = l_4d8.f_0;
            in_ebx = l_4d4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4d4.f_0;
            *out_edi = l_4dc.f_0;
            *out_esi = l_4d8.f_0;
            goto E_102d53f3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_4dc.f_0;
            in_esi = l_4d8.f_0;
            in_ebx = l_4d4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4d4.f_0;
            *out_edi = l_4dc.f_0;
            *out_esi = l_4d8.f_0;
            goto E_102d53f8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_4dc.f_0;
            in_esi = l_4d8.f_0;
            in_ebx = l_4d4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4d4.f_0;
            *out_edi = l_4dc.f_0;
            *out_esi = l_4d8.f_0;
            goto E_102d53fd;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_4dc.f_0;
            in_esi = l_4d8.f_0;
            in_ebx = l_4d4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4d4.f_0;
            *out_edi = l_4dc.f_0;
            *out_esi = l_4d8.f_0;
            goto E_102d5401;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_4dc.f_0;
            in_esi = l_4d8.f_0;
            in_ebx = l_4d4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4d4.f_0;
            *out_edi = l_4dc.f_0;
            *out_esi = l_4d8.f_0;
            goto E_102d5406;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_4dc.f_0;
            in_esi = l_4d8.f_0;
            in_ebx = l_4d4.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_4d4.f_0;
            *out_edi = l_4dc.f_0;
            *out_esi = l_4d8.f_0;
            goto E_102d540c;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5424;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d542b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d5430;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_102d5436;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5441;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5447;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d544b;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5456;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d545d;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5467;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d546d;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5477;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d547c;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5481;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5487;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d548c;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5491;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5497;
        case 27:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d549c;
        case 28:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54a1;
        case 29:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54a7;
        case 30:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54ac;
        case 31:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54b3;
        case 32:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54b8;
        case 33:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54bb;
        case 34:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54c0;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54cb;
        case 36:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54d1;
        case 37:
            eax = (*out_eax);
            edx = (*out_edx);
            edi = machine_edi;
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54de;
        case 38:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54e5;
        case 39:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54e8;
        case 40:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54f1;
        case 41:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d54fc;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d550a;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d550f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5514;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5519;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5552;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5558;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d556a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d556f;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5576;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5580;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d55ab;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d55cb;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d55d2;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d55e4;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d55eb;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d55f7;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d55fd;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5603;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d560c;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5616;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d561b;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d561d;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5624;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5629;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = *((uintptr_t *)&l_4d0.p_498);
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5636;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = *((uintptr_t *)&l_4d0.p_498);
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            goto E_102d5639;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d566b;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5679;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d567c;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d567f;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5699;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d56b9;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d56d4;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d56d6;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d56de;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d56e4;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d56ec;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d56ef;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d56f2;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d570a;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5728;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5741;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5743;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d574b;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5750;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102d5753;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d576a;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5778;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5784;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d578c;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d578f;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5792;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d57a4;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d57a9;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d57ac;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            goto E_102d57b6;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d57b8;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d57c0;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d57c8;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d57cb;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d57ce;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            goto E_102d57f4;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d57f6;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d57fe;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5805;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d580f;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5816;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5820;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d582b;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5833;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d585e;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5868;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5874;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d587c;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d587f;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5882;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5894;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5899;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d589c;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            goto E_102d58a6;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d58a8;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d58b0;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d58b8;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d58bf;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d58c2;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            goto E_102d58e8;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d58ea;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d58f2;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d58f9;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5903;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d590a;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5914;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5923;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d593b;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5941;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5949;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5964;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d596a;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d597f;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d598d;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d5996;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d599f;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d59a6;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d59af;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d59b6;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d59bf;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d59c6;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_4dc = l_4dc.f_0;
            loc_4d8 = l_4d8.f_0;
            loc_4d4 = l_4d4.f_0;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102d59cf;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_14 = l_14.f_0;
            goto E_102d59ef;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_10328161;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102d53b4u;
    l_4d4.f_0 = in_ebx;
    l_4d8.f_0 = in_esi;
    l_4dc.f_0 = in_edi;
    *out_eax = 0x102d53b4u;
    *out_edx = in_edx;
    t2 = CD3DXImage_ctor((struct o_102daff3_0 *)(((struct o_102d53aa_v747 *)&l_4d0.a_440[0])));
    t3 = (*out_edx);
    l_8.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_18 = 0u;
    *((uintptr_t *)&l_4d0.p_4b0) = 0u;
    *((uintptr_t *)&l_4d0.p_4ac) = 0u;
    if (arg1 != 0)
    {
        eax = t2;
        edx = t3;
        goto L_102d53ee;
    }
    eax = t2;
    edx = t3;
L_102d53e4:;
E_102d53e4:;
    ebx = 0u;
    edi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_8 = 0u;
    loc_4d4 = in_ebx;
    loc_4d8 = in_esi;
    loc_4dc = in_edi;
L_102d59cf:;
E_102d59cf:;
    l_8.f_0 = 0xffffffffu;
    *out_ebx = ebx;
    *out_ebp = (uintptr_t)(&l_4);
    ((XI_AT(-1248) CD3DXImage_dtor((struct o_102db00c_0 *)(((struct o_102d53aa_v747 *)&l_4d0.a_440[0])), edx, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t127 = l_10.f_0;
    t128 = l_4d4.f_0;
    t129 = l_4d8.f_0;
    t130 = l_4dc.f_0;
    in_fs_base->f_0 = t127;
    *out_ebx = t128;
    *out_esi = t129;
    *out_edi = t130;
    *out_ebp = l_4.f_0;
    return edi;
L_102d53ee:;
E_102d53ee:;
    if (arg2 == 0)
    {
        goto L_102d53e4;
    }
E_102d53f3:;
    if (arg3 == 0)
    {
        goto L_102d53e4;
    }
E_102d53f8:;
    if (arg17 == 0)
    {
        goto L_102d53e4;
    }
E_102d53fd:;
    if (arg14 != 0u)
    {
        esi = arg14;
    }
    else
    {
    E_102d5401:;
        if (((uint32_t)arg_0x40) != 0xffffffffu)
        {
            esi = arg14;
        }
        else
        {
        E_102d5406:;
            esi = (uintptr_t)(((void *)&l_4d0.a_0_1[1024]));
        }
    }
E_102d540c:;
    l_4e0.f_0 = 1u;
    l_4e4.f_0 = (uintptr_t)((struct o_1011c670_v83 *)esi);
    l_4e8.f_0 = arg3;
    l_4ec.f_0 = (uintptr_t)arg2;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-1264) CD3DXImage_Load(0u, (struct o_102dd405_1 *)(((struct o_102d53aa_v747 *)&l_4d0.a_440[0])), 1u, (struct o_102d2840_0 *)arg2, arg3, (struct o_102dd405_5 *)((struct o_1011c670_v83 *)esi), in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, in_zf, (*out_ebx), (*out_edi), (struct o_102dd405_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    if (((int32_t)t4) >= 0)
    {
        edx = t5;
    E_102d542b:;
        if (((uint32_t)arg_0x40) == 0xffffffffu)
        {
        E_102d5430:;
            t6 = ((struct o_100446a0_v234 *)esi)->f_14;
            arg_0x40 = t6;
        }
    E_102d5436:;
        *((uintptr_t *)&l_4d0.p_4a8) = 1u;
        eax = *((uintptr_t *)&l_4d0.f_48c);
        loc_28 = 1u;
    L_102d5447:;
    E_102d5447:;
        if (eax != 0)
        {
            goto L_102d5441;
        }
    E_102d544b:;
        l_4e0.f_0 = 5u;
        *((uintptr_t *)&l_4d0.p_4a4) = 1u;
        if (arg_0x40 != 5u)
        {
            loc_2c = 1u;
            goto L_102d5477;
        }
    E_102d5456:;
        if (((struct o_102d272d_v256 *)&l_4d0.f_490)->f_0 == 0)
        {
            eax = ((struct o_102d272d_v256 *)&l_4d0.f_490)->f_0;
            goto L_102d546d;
        }
        eax = ((struct o_102d272d_v256 *)&l_4d0.f_490)->f_0;
        loc_2c = 1u;
    L_102d545d:;
    E_102d545d:;
        *((uintptr_t *)&l_4d0.p_4a4) = (uint32_t)((uint32_t)loc_2c + 1u);
        if (((struct o_1002dc10_v2433 *)eax)->f_50 != 0u)
        {
            eax = ((struct o_1002dc10_v2433 *)eax)->f_50;
            loc_2c = (uint32_t)loc_2c + 1u;
            goto L_102d545d;
        }
        eax = ((struct o_1002dc10_v2433 *)eax)->f_50;
        loc_2c = (uint32_t)loc_2c + 1u;
    E_102d5467:;
        if (loc_2c == 6u)
        {
            goto L_102d5477;
        }
    L_102d546d:;
    E_102d546d:;
        ebx = 0u;
        edi = 0x80004005u;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_4d4 = l_4d4.f_0;
        loc_4d8 = l_4d8.f_0;
        loc_4dc = l_4dc.f_0;
    }
    else
    {
        eax = t4;
        edx = t5;
    E_102d5424:;
        ebx = 0u;
        edi = eax;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_4d4 = l_4d4.f_0;
        loc_4d8 = l_4d8.f_0;
        loc_4dc = l_4dc.f_0;
    }
    goto L_102d59cf;
L_102d5441:;
E_102d5441:;
    *((uintptr_t *)&l_4d0.p_4a8) = (uint32_t)((uint32_t)loc_28 + 1u);
    eax = ((struct o_10005a40_v6773 *)eax)->f_4c;
    loc_28 = (uint32_t)loc_28 + 1u;
    goto L_102d5447;
L_102d5477:;
E_102d5477:;
    if (((uint32_t)arg_0x10) == 0u)
    {
        goto L_102d5481;
    }
E_102d547c:;
    if (((uint32_t)arg_0x10) != 0xffffffffu)
    {
        goto L_102d5487;
    }
L_102d5481:;
E_102d5481:;
    t7 = *((uintptr_t *)&l_4d0.p_44c);
    arg_0x10 = t7;
    eax = t7;
L_102d5487:;
E_102d5487:;
    if (((uint32_t)arg_0x14) == 0u)
    {
        goto L_102d5491;
    }
E_102d548c:;
    if (((uint32_t)arg_0x14) != 0xffffffffu)
    {
        goto L_102d5497;
    }
L_102d5491:;
E_102d5491:;
    t8 = *((uintptr_t *)&l_4d0.p_450);
    arg_0x14 = t8;
    eax = t8;
L_102d5497:;
E_102d5497:;
    if (((uint32_t)arg_0x18) == 0u)
    {
        goto L_102d54a1;
    }
E_102d549c:;
    if (((uint32_t)arg_0x18) != 0xffffffffu)
    {
        goto L_102d54a7;
    }
L_102d54a1:;
E_102d54a1:;
    t9 = *((uintptr_t *)&l_4d0.p_454);
    arg_0x18 = t9;
    eax = t9;
L_102d54a7:;
E_102d54a7:;
    if (arg_0x2c == 0xffffffffu)
    {
    E_102d54ac:;
        arg_0x2c = 0x80004u;
    }
E_102d54b3:;
    if (arg_0x30 == 0xffffffffu)
    {
    E_102d54b8:;
        arg_0x30 = 5u;
    }
E_102d54bb:;
    if (arg_0x40 == 5u)
    {
    E_102d54c0:;
        arg_0x2c = (uint32_t)arg_0x2c | 0x70000u;
        arg_0x30 = (uint32_t)arg_0x30 | 0x70000u;
        eax = 0x70000u;
    }
E_102d54cb:;
    if (((uint8_t)arg_0x2c) == 1u)
    {
        goto L_102d54e5;
    }
E_102d54d1:;
    if (((uint8_t)arg_0x30) == 2u)
    {
        eax = (uint8_t)arg_0x30;
        goto L_102d54e5;
    }
    eax = (uint8_t)arg_0x30;
E_102d54de:;
    *((uintptr_t *)&l_4d0.p_49c) = 0u;
    if (eax != 5u)
    {
        loc_34 = 0u;
        goto L_102d54e8;
    }
L_102d54e5:;
E_102d54e5:;
    *((uintptr_t *)&l_4d0.p_49c) = 1u;
    loc_34 = 1u;
L_102d54e8:;
E_102d54e8:;
    if (arg_0x24 == 0)
    {
    E_102d54f1:;
        if (arg_0x34 == 0u)
        {
            ecx = 1u;
            esi = ((struct o_102d53aa_v747 *)&l_4d0.a_440[0])->a_0[0];
        }
        else
        {
            esi = ((struct o_102d53aa_v747 *)&l_4d0.a_440[0])->a_0[0];
        E_102d54fc:;
            l_4e0.f_0 = esi;
            *out_eax = eax;
            *out_edx = edx;
            t10 = ((struct o_102d53aa_v850 *)D3DXGetFormatInfo(esi, (*out_edx), out_edx));
            t11 = (*out_edx);
            if (t10->a_0[0].f_4 == 0)
            {
                eax = (uintptr_t)t10;
                ecx = t10->a_0[0].f_4;
                edx = t11;
                goto L_102d5514;
            }
            eax = (uintptr_t)t10;
            ecx = t10->a_0[0].f_4;
            edx = t11;
        E_102d550a:;
            if (ecx == 1u)
            {
                goto L_102d5514;
            }
        E_102d550f:;
            if (ecx != 2u)
            {
                loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
                loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
                loc_34 = *((uintptr_t *)&l_4d0.p_49c);
                goto L_102d5558;
            }
        L_102d5514:;
        E_102d5514:;
            if (((struct o_100083d0_v160 *)eax)->f_10 != 0u)
            {
                loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
                loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
                loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            }
            else
            {
            E_102d5519:;
                l_4e0.f_0 = 9u;
                l_4e0.f_0 = (uintptr_t)(((struct o_102d2c36_v701 *)&l_4d0.f_41c));
                t12 = arg_0x40;
                l_4e4.f_0 = t12;
                l_4e8.f_0 = arg8;
                esi = eax;
                edi = (uintptr_t)(((struct o_102d2c36_v701 *)&l_4d0.f_41c));
                ecx = 9u;
                while (ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                l_4ec.f_0 = 0u;
                ((struct o_102d2c36_v701 *)&l_4d0.f_41c)->f_0 = 0u;
                *((uintptr_t *)&l_4d0.p_42c) = 1u;
                *out_ebx = 0u;
                *out_eax = (uintptr_t)(((struct o_102d2c36_v701 *)&l_4d0.f_41c));
                {
                    pnx_callee_eax = (uintptr_t)((struct o_102d2c36_v701 *)(*out_eax));
                    t13 = (XI_AT(-1264) D3DXFindClosestDeviceFormat(0u, (void *)ecx, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_zf, (*out_ebx), (struct o_102d26bf_v45 *)(*out_edi), (struct o_102d272d_10 *)(*out_esi), 0, arg8, (uint32_t)t12, (struct o_102d272d_15 *)(((struct o_102d2c36_v701 *)&l_4d0.f_41c)), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t14 = (*out_ecx);
                t15 = (*out_edx);
                if (t13 != 0)
                {
                    eax = t13;
                    ecx = t14;
                    edx = t15;
                    esi = t13;
                    loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
                    loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
                    loc_34 = *((uintptr_t *)&l_4d0.p_49c);
                }
                else
                {
                    eax = t13;
                    ecx = t14;
                    edx = t15;
                E_102d5552:;
                    esi = ((struct o_102d53aa_v747 *)&l_4d0.a_440[0])->a_0[0];
                    loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
                    loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
                    loc_34 = *((uintptr_t *)&l_4d0.p_49c);
                }
            }
        }
    L_102d5558:;
    E_102d5558:;
        l_4e0.f_0 = esi;
        *out_eax = eax;
        t16 = D3DXFindClosestExternalFormat(esi);
        arg_0x24 = t16;
        if (arg10 == 3u)
        {
            eax = t16;
            loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
            loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
            loc_34 = *((uintptr_t *)&l_4d0.p_49c);
        }
        else
        {
            eax = t16;
        E_102d556a:;
            if (eax != 0x14u)
            {
                loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
                loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
                loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            }
            else
            {
            E_102d556f:;
                arg_0x24 = 0x16u;
                loc_28 = *((uintptr_t *)&l_4d0.p_4a8);
                loc_2c = *((uintptr_t *)&l_4d0.p_4a4);
                loc_34 = *((uintptr_t *)&l_4d0.p_49c);
            }
        }
    }
E_102d5576:;
    if ((*((uintptr_t *)&l_4d0.p_448)) == 0)
    {
    E_102d55d2:;
        edi = (uintptr_t)(&l_4d0);
        eax = 0xffffffffu;
        ecx = 0x100u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    else
    {
        esi = *((uintptr_t *)&l_4d0.p_448);
    E_102d5580:;
        t17 = arg_0x34;
        eax = (((uint8_t)(arg_0x34 >> 16)) | (((uint32_t)((uint8_t)t17)) << 0x10u)) | (t17 & 0xff00ff00u);
        ecx = 0u;
        esi = (uint32_t)((esi - (uintptr_t)(&l_4d0)) / XI_BY(1, 1) * XI_BY(1, 1));
    L_102d55ab:;
    E_102d55ab:;
        t18 = *(uint32_t *)&l_4d0.a_0_1[(int32_t)(((uint32_t)ecx * 4u) + (uint32_t)esi)];
        t19 = (-(t18 != eax)) & t18;
        l_4d0.a_0_4[(int32_t)((uint32_t)ecx)] = t19;
        if (((uint32_t)ecx + 1u) < 0x100u)
        {
            ecx = (uint32_t)ecx + 1u;
            goto L_102d55ab;
        }
        ecx = (uint32_t)ecx + 1u;
    E_102d55cb:;
        arg_0x34 = 0u;
    }
E_102d55e4:;
    if (arg15 == 0)
    {
    E_102d55f7:;
        if (arg_0x24 == 0x28u)
        {
            goto L_102d561d;
        }
    E_102d55fd:;
        if (arg_0x24 != 0x29u)
        {
            goto L_102d5624;
        }
    E_102d5603:;
        arg_0x24 = 0x16u;
        eax = 0u;
    L_102d560c:;
    E_102d560c:;
        if (((struct o_10023290_v25 *)&l_4d0.a_0_1[3])->a_0[(int32_t)((uint32_t)eax)].f_0 != 0xffu)
        {
            goto L_102d561d;
        }
    E_102d5616:;
        if (((uint32_t)eax + 1u) < 0x100u)
        {
            eax = (uint32_t)eax + 1u;
            goto L_102d560c;
        }
    E_102d561b:;
    }
    else
    {
    E_102d55eb:;
        esi = (uintptr_t)(&l_4d0);
        edi = arg15;
        ecx = 0x100u;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
L_102d5624:;
E_102d5624:;
    if (arg10 != 0)
    {
        goto L_102d5636;
    }
E_102d5629:;
    *((uintptr_t *)&l_4d0.p_498) = 1u;
    if ((((uint32_t)arg8 >> 8u) & 2u) == 0u)
    {
        loc_38 = 1u;
        goto L_102d5639;
    }
L_102d5636:;
E_102d5636:;
    *((uintptr_t *)&l_4d0.p_498) = 0u;
    loc_38 = 0u;
L_102d5639:;
E_102d5639:;
    t20 = arg_0x40;
    l_4e0.f_0 = t20;
    l_4e4.f_0 = arg10;
    l_4e8.f_0 = (uintptr_t)(&arg_at_24);
    l_4ec.f_0 = (uintptr_t)(&arg_at_1c);
    l_4f0.f_0 = (uintptr_t)(&arg_at_18);
    l_4f4.f_0 = (uintptr_t)(&arg_at_14);
    l_4f8.f_0 = (uintptr_t)(&arg_at_10);
    l_4fc.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)(&arg_at_10);
    *out_ecx = ecx;
    {
        l_4dc.f_0 = l_4dc.f_0;
        t21 = (XI_AT(-1280) CheckTextureRequirements(0u, (uintptr_t *)(&arg_at_18), (uintptr_t *)(&arg_at_1c), (uintptr_t *)(&arg_at_24), arg10, t20, (uintptr_t)(&arg_at_10), (uintptr_t *)(&arg_at_14), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), arg8, (*out_esi), in_zf, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((int32_t)t21) < 0)
    {
        edx = t23;
        ebx = 0u;
        edi = t21;
        loc_1c = l_1c.f_0;
        loc_18 = l_18;
        loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
    }
    else
    {
        ecx = t22;
        edx = t23;
        edi = t21;
    E_102d566b:;
        if (arg_0x40 == 3u)
        {
            ebx = arg_0x10;
            esi = arg_0x24;
            goto L_102d56b9;
        }
        eax = (uint32_t)arg_0x40 - 3u;
        ebx = arg_0x10;
        esi = arg_0x24;
    E_102d5679:;
        if (eax == 1u)
        {
            goto L_102d5699;
        }
        eax = (uint32_t)eax - 1u;
    E_102d567c:;
        if (eax != 1u)
        {
            goto L_102d56d6;
        }
    E_102d567f:;
        l_4e0.f_0 = (uintptr_t)(((uintptr_t *)&l_4d0.p_4b0));
        l_4e4.f_0 = arg10;
        l_4e8.f_0 = esi;
        l_4ec.f_0 = arg8;
        l_4f0.f_0 = arg7;
        l_4f4.f_0 = ebx;
        l_4f8.f_0 = (uintptr_t)arg1;
        *out_eax = (uintptr_t)arg1;
        *out_edx = (uintptr_t)(((uintptr_t *)&l_4d0.p_4b0));
        t24 = *arg1;
        t25 = XI_CALL_AT(-1244, (uintptr_t)t24->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 7u, (uintptr_t)arg1, (uintptr_t)ebx, (uintptr_t)arg7, (uintptr_t)arg8, (uintptr_t)esi, (uintptr_t)arg10, (uintptr_t)(((uintptr_t *)&l_4d0.p_4b0)));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
    L_102d56d4:;
    E_102d56d4:;
        edi = eax;
    L_102d56d6:;
    E_102d56d6:;
        if (((int32_t)edi) < 0)
        {
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
        }
        else
        {
        E_102d56de:;
            if ((*((uintptr_t *)&l_4d0.p_498)) == 0)
            {
                goto L_102d5750;
            }
        E_102d56e4:;
            if (arg_0x40 == 3u)
            {
                goto L_102d5728;
            }
            eax = (uint32_t)arg_0x40 - 3u;
        E_102d56ec:;
            if (eax == 1u)
            {
                goto L_102d570a;
            }
            eax = (uint32_t)eax - 1u;
        E_102d56ef:;
            if (eax != 1u)
            {
                goto L_102d5743;
            }
        E_102d56f2:;
            l_4e0.f_0 = (uintptr_t)(((uintptr_t *)&l_4d0.p_4ac));
            l_4e4.f_0 = 2u;
            l_4e8.f_0 = esi;
            l_4ec.f_0 = 0u;
            l_4f0.f_0 = arg7;
            l_4f4.f_0 = ebx;
            l_4f8.f_0 = (uintptr_t)arg1;
            *out_eax = (uintptr_t)arg1;
            *out_edx = (uintptr_t)(((uintptr_t *)&l_4d0.p_4ac));
            t39 = *arg1;
            t40 = XI_CALL_AT(-1244, (uintptr_t)t39->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)t39, (uintptr_t)0u, 7u, (uintptr_t)arg1, (uintptr_t)ebx, (uintptr_t)arg7, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)2u, (uintptr_t)(((uintptr_t *)&l_4d0.p_4ac)));
            t41 = (*out_ecx);
            t42 = (*out_edx);
            eax = t40;
            ecx = t41;
            edx = t42;
        L_102d5741:;
        E_102d5741:;
            edi = eax;
        L_102d5743:;
        E_102d5743:;
            if (((int32_t)edi) < 0)
            {
                loc_1c = l_1c.f_0;
                loc_18 = l_18;
                loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
                goto L_102d598d;
            }
        E_102d574b:;
            ebx = *((uintptr_t *)&l_4d0.p_4ac);
        L_102d5753:;
        E_102d5753:;
            *((uintptr_t *)&l_4d0.p_4a0) = 0u;
            *((uintptr_t *)&l_4d0.p_494) = (uintptr_t)(((struct o_102d53aa_v747 *)&l_4d0.a_440[0]));
            if ((*((uintptr_t *)&l_4d0.p_4a4)) == 0)
            {
                loc_1c = l_1c.f_0;
                loc_18 = l_18;
                goto L_102d593b;
            }
            esi = (uintptr_t)(((struct o_102d53aa_v747 *)&l_4d0.a_440[0]));
            loc_30 = 0u;
            loc_3c = (uintptr_t)(((struct o_102d53aa_v747 *)&l_4d0.a_440[0]));
            loc_14 = l_14.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
        L_102d576a:;
        E_102d576a:;
            l_14.f_0 = 0u;
            if ((*((uintptr_t *)&l_4d0.p_4a8)) == 0)
            {
                loc_14 = 0u;
                goto L_102d585e;
            }
            loc_14 = 0u;
        L_102d5778:;
        E_102d5778:;
            if ((uint32_t)loc_14 >= (uint32_t)arg7)
            {
                goto L_102d585e;
            }
        E_102d5784:;
            if (arg_0x40 == 3u)
            {
                goto L_102d57a9;
            }
            eax = (uint32_t)arg_0x40 - 3u;
        E_102d578c:;
            if (eax == 1u)
            {
                goto L_102d57a4;
            }
            eax = (uint32_t)eax - 1u;
        E_102d578f:;
            if (eax != 1u)
            {
                goto L_102d57b8;
            }
        E_102d5792:;
            l_4e0.f_0 = (uintptr_t)(&l_18);
            l_4e4.f_0 = loc_14;
            l_4e8.f_0 = loc_30;
            l_4ec.f_0 = (uintptr_t)((struct o_100035b0_v27 **)ebx);
            *out_eax = (uintptr_t)(*((struct o_100035b0_v27 **)ebx));
            *out_edx = edx;
            t54 = *((struct o_100035b0_v27 **)ebx);
            t55 = XI_CALL_AT(-1244, (uintptr_t)t54->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_18), (uintptr_t)0u, 4u, (uintptr_t)((struct o_100035b0_v27 **)ebx), (uintptr_t)loc_30, (uintptr_t)loc_14, (uintptr_t)(&l_18));
            t56 = (*out_ecx);
            t57 = (*out_edx);
            eax = t55;
            ecx = t56;
            edx = t57;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
        L_102d57b6:;
        E_102d57b6:;
            edi = eax;
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_14 = l_14.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
        L_102d57b8:;
        E_102d57b8:;
            if (((int32_t)edi) < 0)
            {
                loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
                goto L_102d598d;
            }
        E_102d57c0:;
            if (arg_0x40 == 3u)
            {
                goto L_102d57ce;
            }
            eax = (uint32_t)arg_0x40 - 3u;
        E_102d57c8:;
            if (eax == 1u)
            {
                goto L_102d5833;
            }
            eax = (uint32_t)eax - 1u;
        E_102d57cb:;
            if (eax != 1u)
            {
                goto L_102d57f6;
            }
        L_102d57ce:;
        E_102d57ce:;
            t70 = arg_0x34;
            l_4e0.f_0 = t70;
            t71 = arg_0x2c;
            l_4e4.f_0 = t71;
            l_4e8.f_0 = (uintptr_t)(&((struct o_102d53aa_v1069 *)esi)->p_18);
            l_4ec.f_0 = (uintptr_t)(&l_4d0);
            t72 = ((struct o_102d53aa_v1069 *)esi)->f_30;
            l_4f0.f_0 = t72;
            l_4f4.f_0 = ((struct o_102d53aa_v1069 *)esi)->f_0;
            t73 = ((struct o_102d53aa_v1069 *)esi)->f_4;
            l_4f8.f_0 = t73;
            l_4fc.f_0 = 0u;
            l_500.f_0 = arg15;
            l_504.f_0 = loc_18;
            *out_eax = (uintptr_t)(&l_4d0);
            *out_ecx = ecx;
            *out_edx = edx;
            t74 = XI_CALL_AT(-1244, (uintptr_t)c_102d2888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 10u, (uintptr_t)loc_18, (uintptr_t)arg15, (uintptr_t)0u, (uintptr_t)t73, (uintptr_t)((struct o_102d53aa_v1069 *)esi)->f_0, (uintptr_t)t72, (uintptr_t)(&l_4d0), (uintptr_t)(&((struct o_102d53aa_v1069 *)esi)->p_18), (uintptr_t)t71, (uintptr_t)t70);
            t75 = (*out_ecx);
            t76 = (*out_edx);
            eax = t74;
            ecx = t75;
            edx = t76;
            loc_3c = *((uintptr_t *)&l_4d0.p_494);
        L_102d57f4:;
        E_102d57f4:;
            edi = eax;
            loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
            loc_14 = l_14.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
        L_102d57f6:;
        E_102d57f6:;
            if (((int32_t)edi) < 0)
            {
                loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
                goto L_102d598d;
            }
        E_102d57fe:;
            if (loc_1c != 0)
            {
                eax = loc_1c;
            E_102d5805:;
                l_4e0.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
                *out_edx = edx;
                t77 = *((struct o_100030c0_v5 **)eax);
                XI_CALL_AT(-1244, (uintptr_t)t77->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t77, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                t78 = (*out_ecx);
                t79 = (*out_edx);
                l_1c.f_0 = 0u;
                ecx = t78;
                edx = t79;
                loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
                loc_3c = *((uintptr_t *)&l_4d0.p_494);
                loc_14 = l_14.f_0;
                loc_1c = 0u;
                loc_18 = l_18;
            }
        E_102d580f:;
            if (loc_18 != 0u)
            {
                eax = loc_18;
            E_102d5816:;
                l_4e0.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
                *out_edx = edx;
                t80 = *((struct o_100030c0_v5 **)eax);
                XI_CALL_AT(-1244, (uintptr_t)t80->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t80, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
                t81 = (*out_ecx);
                t82 = (*out_edx);
                l_18 = 0u;
                ecx = t81;
                edx = t82;
                loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
                loc_3c = *((uintptr_t *)&l_4d0.p_494);
                loc_14 = l_14.f_0;
                loc_1c = l_1c.f_0;
                loc_18 = 0u;
            }
        E_102d5820:;
            l_14.f_0 = (uint32_t)(((uint32_t)loc_14) + 1u);
            if ((((uint32_t)loc_14) + 1u) >= (uint32_t)(*((uintptr_t *)&l_4d0.p_4a8)))
            {
                loc_14 = ((uint32_t)loc_14) + 1u;
                goto L_102d585e;
            }
            loc_14 = ((uint32_t)loc_14) + 1u;
        E_102d582b:;
            esi = ((struct o_10005a40_v6773 *)esi)->f_4c;
            goto L_102d5778;
        }
    }
L_102d598d:;
E_102d598d:;
    if (loc_1c != 0)
    {
        eax = loc_1c;
    E_102d5996:;
        l_4e0.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        XI_CALL_AT(-1244, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t122 = (*out_edx);
        l_1c.f_0 = 0u;
        edx = t122;
        loc_18 = l_18;
        loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
    }
E_102d599f:;
    if (loc_18 != 0u)
    {
        eax = loc_18;
    E_102d59a6:;
        l_4e0.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        XI_CALL_AT(-1244, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t123 = (*out_edx);
        l_18 = 0u;
        edx = t123;
        loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
    }
E_102d59af:;
    if (loc_20 != 0)
    {
        eax = loc_20;
    E_102d59b6:;
        l_4e0.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        XI_CALL_AT(-1244, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t124 = (*out_edx);
        *((uintptr_t *)&l_4d0.p_4b0) = 0u;
        edx = t124;
    }
E_102d59bf:;
    if ((*((uintptr_t *)&l_4d0.p_4ac)) == 0)
    {
        eax = *((uintptr_t *)&l_4d0.p_4ac);
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_4d4 = l_4d4.f_0;
        loc_4d8 = l_4d8.f_0;
        loc_4dc = l_4dc.f_0;
    }
    else
    {
        eax = *((uintptr_t *)&l_4d0.p_4ac);
    E_102d59c6:;
        l_4e0.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t125 = XI_CALL_AT(-1244, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t126 = (*out_edx);
        *((uintptr_t *)&l_4d0.p_4ac) = 0u;
        eax = t125;
        edx = t126;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_4d4 = l_4d4.f_0;
        loc_4d8 = l_4d8.f_0;
        loc_4dc = l_4dc.f_0;
    }
    goto L_102d59cf;
L_102d561d:;
E_102d561d:;
    arg_0x24 = 0x15u;
    goto L_102d5624;
L_102d5699:;
E_102d5699:;
    l_4e0.f_0 = (uintptr_t)(((uintptr_t *)&l_4d0.p_4b0));
    l_4e4.f_0 = arg10;
    l_4e8.f_0 = esi;
    l_4ec.f_0 = arg8;
    l_4f0.f_0 = arg7;
    t28 = arg_0x18;
    l_4f4.f_0 = t28;
    t29 = arg_0x14;
    l_4f8.f_0 = t29;
    l_4fc.f_0 = ebx;
    l_500.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(((uintptr_t *)&l_4d0.p_4b0));
    t30 = *arg1;
    t31 = XI_CALL_AT(-1244, (uintptr_t)t30->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)t30, (uintptr_t)0u, 9u, (uintptr_t)arg1, (uintptr_t)ebx, (uintptr_t)t29, (uintptr_t)t28, (uintptr_t)arg7, (uintptr_t)arg8, (uintptr_t)esi, (uintptr_t)arg10, (uintptr_t)(((uintptr_t *)&l_4d0.p_4b0)));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
    goto L_102d56d4;
L_102d56b9:;
E_102d56b9:;
    l_4e0.f_0 = (uintptr_t)(((uintptr_t *)&l_4d0.p_4b0));
    l_4e4.f_0 = arg10;
    l_4e8.f_0 = esi;
    l_4ec.f_0 = arg8;
    l_4f0.f_0 = arg7;
    t34 = arg_0x14;
    l_4f4.f_0 = t34;
    l_4f8.f_0 = ebx;
    l_4fc.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(((uintptr_t *)&l_4d0.p_4b0));
    t35 = *arg1;
    t36 = XI_CALL_AT(-1244, (uintptr_t)t35->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)t35, (uintptr_t)0u, 8u, (uintptr_t)arg1, (uintptr_t)ebx, (uintptr_t)t34, (uintptr_t)arg7, (uintptr_t)arg8, (uintptr_t)esi, (uintptr_t)arg10, (uintptr_t)(((uintptr_t *)&l_4d0.p_4b0)));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
    goto L_102d56d4;
L_102d570a:;
E_102d570a:;
    l_4e0.f_0 = (uintptr_t)(((uintptr_t *)&l_4d0.p_4ac));
    l_4e4.f_0 = 2u;
    l_4e8.f_0 = esi;
    l_4ec.f_0 = 0u;
    l_4f0.f_0 = arg7;
    t43 = arg_0x18;
    l_4f4.f_0 = t43;
    t44 = arg_0x14;
    l_4f8.f_0 = t44;
    l_4fc.f_0 = ebx;
    l_500.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(((uintptr_t *)&l_4d0.p_4ac));
    t45 = *arg1;
    t46 = XI_CALL_AT(-1244, (uintptr_t)t45->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)t45, (uintptr_t)0u, 9u, (uintptr_t)arg1, (uintptr_t)ebx, (uintptr_t)t44, (uintptr_t)t43, (uintptr_t)arg7, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)2u, (uintptr_t)(((uintptr_t *)&l_4d0.p_4ac)));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
    goto L_102d5741;
L_102d5728:;
E_102d5728:;
    l_4e0.f_0 = (uintptr_t)(((uintptr_t *)&l_4d0.p_4ac));
    l_4e4.f_0 = 2u;
    l_4e8.f_0 = esi;
    l_4ec.f_0 = 0u;
    l_4f0.f_0 = arg7;
    t49 = arg_0x14;
    l_4f4.f_0 = t49;
    l_4f8.f_0 = ebx;
    l_4fc.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = (uintptr_t)(((uintptr_t *)&l_4d0.p_4ac));
    t50 = *arg1;
    t51 = XI_CALL_AT(-1244, (uintptr_t)t50->f_50, 0x12u, (uintptr_t)0u, (uintptr_t)t50, (uintptr_t)0u, 8u, (uintptr_t)arg1, (uintptr_t)ebx, (uintptr_t)t49, (uintptr_t)arg7, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)2u, (uintptr_t)(((uintptr_t *)&l_4d0.p_4ac)));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
    goto L_102d5741;
L_102d5750:;
E_102d5750:;
    ebx = *((uintptr_t *)&l_4d0.p_4b0);
    goto L_102d5753;
L_102d57a4:;
E_102d57a4:;
    ecx = (uintptr_t)(&l_1c);
L_102d57ac:;
E_102d57ac:;
    l_4e0.f_0 = ecx;
    l_4e4.f_0 = loc_14;
    l_4e8.f_0 = (uintptr_t)((struct o_100035b0_v27 **)ebx);
    *out_eax = (uintptr_t)(*((struct o_100035b0_v27 **)ebx));
    *out_edx = edx;
    t58 = *((struct o_100035b0_v27 **)ebx);
    t59 = XI_CALL_AT(-1244, (uintptr_t)t58->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_100035b0_v27 **)ebx), (uintptr_t)loc_14, (uintptr_t)ecx);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
    loc_3c = *((uintptr_t *)&l_4d0.p_494);
    goto L_102d57b6;
L_102d57a9:;
E_102d57a9:;
    ecx = (uintptr_t)(&l_18);
    goto L_102d57ac;
L_102d5833:;
E_102d5833:;
    t62 = arg_0x34;
    l_4e0.f_0 = t62;
    t63 = arg_0x2c;
    l_4e4.f_0 = t63;
    l_4e8.f_0 = (uintptr_t)(((unsigned char *)((struct o_102d53aa_v1272 *)esi) + XI_BY(0x18, 0x1c)));
    l_4ec.f_0 = (uintptr_t)(&l_4d0);
    t64 = ((struct o_102d53aa_v1272 *)esi)->f_34;
    l_4f0.f_0 = t64;
    t65 = ((struct o_102d53aa_v1272 *)esi)->f_30;
    l_4f4.f_0 = t65;
    l_4f8.f_0 = ((struct o_102d53aa_v1272 *)esi)->f_0;
    t66 = ((struct o_102d53aa_v1272 *)esi)->f_4;
    l_4fc.f_0 = t66;
    l_500.f_0 = 0u;
    l_504.f_0 = (uint32_t)arg15;
    l_508.f_0 = (uintptr_t)((struct o_102d2a73_7 *)loc_1c);
    *out_eax = (uintptr_t)(&l_4d0);
    *out_ecx = ecx;
    *out_edx = edx;
    t67 = (XI_AT(-1292) D3DXLoadVolumeFromMemory(t66, ((struct o_102d53aa_v1272 *)esi)->f_0, t65, t64, (uintptr_t)(&l_4d0), (struct o_10002760_0 *)(((unsigned char *)((struct o_102d53aa_v1272 *)esi) + XI_BY(0x18, 0x1c))), (uint32_t)t62, ((struct o_102d2a73_7 *)loc_1c), arg15, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t63, &pnx_callee_ebp, out_edx, &pnx_callee_esi));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
    loc_3c = *((uintptr_t *)&l_4d0.p_494);
    goto L_102d57f4;
L_102d585e:;
E_102d585e:;
    if ((*((uintptr_t *)&l_4d0.p_49c)) != 0)
    {
        goto L_102d5923;
    }
E_102d5868:;
    if ((uint32_t)loc_14 >= (uint32_t)arg7)
    {
        goto L_102d5923;
    }
L_102d5874:;
E_102d5874:;
    if (arg_0x40 == 3u)
    {
        goto L_102d5899;
    }
    eax = (uint32_t)arg_0x40 - 3u;
E_102d587c:;
    if (eax == 1u)
    {
        goto L_102d5894;
    }
    eax = (uint32_t)eax - 1u;
E_102d587f:;
    if (eax != 1u)
    {
        goto L_102d58a8;
    }
E_102d5882:;
    l_4e0.f_0 = (uintptr_t)(&l_18);
    l_4e4.f_0 = loc_14;
    l_4e8.f_0 = loc_30;
    l_4ec.f_0 = (uintptr_t)((struct o_100035b0_v27 **)ebx);
    *out_eax = (uintptr_t)(*((struct o_100035b0_v27 **)ebx));
    *out_edx = edx;
    t83 = *((struct o_100035b0_v27 **)ebx);
    t84 = XI_CALL_AT(-1244, (uintptr_t)t83->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_18), (uintptr_t)0u, 4u, (uintptr_t)((struct o_100035b0_v27 **)ebx), (uintptr_t)loc_30, (uintptr_t)loc_14, (uintptr_t)(&l_18));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
    loc_3c = *((uintptr_t *)&l_4d0.p_494);
L_102d58a6:;
E_102d58a6:;
    edi = eax;
    loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
    loc_14 = l_14.f_0;
    loc_1c = l_1c.f_0;
    loc_18 = l_18;
L_102d58a8:;
E_102d58a8:;
    if (((int32_t)edi) < 0)
    {
        loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
        goto L_102d598d;
    }
E_102d58b0:;
    if (arg_0x40 == 3u)
    {
        goto L_102d58c2;
    }
    eax = (uint32_t)arg_0x40 - 3u;
E_102d58b8:;
    if (eax == 1u)
    {
        goto L_102d59ef;
    }
    eax = (uint32_t)eax - 1u;
E_102d58bf:;
    if (eax != 1u)
    {
        goto L_102d58ea;
    }
L_102d58c2:;
E_102d58c2:;
    t99 = arg_0x34;
    l_4e0.f_0 = t99;
    t100 = arg_0x2c;
    l_4e4.f_0 = t100;
    l_4e8.f_0 = (uintptr_t)(((unsigned char *)((struct o_102d53aa_v1272 *)esi) + XI_BY(0x18, 0x1c)));
    l_4ec.f_0 = (uintptr_t)(&l_4d0);
    t101 = ((struct o_102d53aa_v1272 *)esi)->f_30;
    l_4f0.f_0 = t101;
    l_4f4.f_0 = ((struct o_102d53aa_v1272 *)esi)->f_0;
    t102 = ((struct o_102d53aa_v1272 *)esi)->f_4;
    l_4f8.f_0 = t102;
    l_4fc.f_0 = 0u;
    l_500.f_0 = arg15;
    l_504.f_0 = loc_18;
    *out_eax = (uintptr_t)(&l_4d0);
    *out_ecx = ecx;
    *out_edx = edx;
    t103 = XI_CALL_AT(-1244, (uintptr_t)c_102d2888, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 10u, (uintptr_t)loc_18, (uintptr_t)arg15, (uintptr_t)0u, (uintptr_t)t102, (uintptr_t)((struct o_102d53aa_v1272 *)esi)->f_0, (uintptr_t)t101, (uintptr_t)(&l_4d0), (uintptr_t)(((unsigned char *)((struct o_102d53aa_v1272 *)esi) + XI_BY(0x18, 0x1c))), (uintptr_t)t100, (uintptr_t)t99);
    t104 = (*out_ecx);
    t105 = (*out_edx);
    eax = t103;
    ecx = t104;
    edx = t105;
    loc_3c = *((uintptr_t *)&l_4d0.p_494);
L_102d58e8:;
E_102d58e8:;
    edi = eax;
    loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
    loc_14 = l_14.f_0;
    loc_1c = l_1c.f_0;
    loc_18 = l_18;
L_102d58ea:;
E_102d58ea:;
    if (((int32_t)edi) < 0)
    {
        loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
        goto L_102d598d;
    }
E_102d58f2:;
    if (loc_1c != 0)
    {
        eax = loc_1c;
    E_102d58f9:;
        l_4e0.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t106 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-1244, (uintptr_t)t106->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t106, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t107 = (*out_ecx);
        t108 = (*out_edx);
        l_1c.f_0 = 0u;
        ecx = t107;
        edx = t108;
        loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
        loc_3c = *((uintptr_t *)&l_4d0.p_494);
        loc_14 = l_14.f_0;
        loc_1c = 0u;
        loc_18 = l_18;
    }
E_102d5903:;
    if (loc_18 != 0u)
    {
        eax = loc_18;
    E_102d590a:;
        l_4e0.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = edx;
        t109 = *((struct o_100030c0_v5 **)eax);
        XI_CALL_AT(-1244, (uintptr_t)t109->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t109, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t110 = (*out_ecx);
        t111 = (*out_edx);
        l_18 = 0u;
        ecx = t110;
        edx = t111;
        loc_30 = *((uintptr_t *)&l_4d0.p_4a0);
        loc_3c = *((uintptr_t *)&l_4d0.p_494);
        loc_14 = l_14.f_0;
        loc_1c = l_1c.f_0;
        loc_18 = 0u;
    }
E_102d5914:;
    l_14.f_0 = (uint32_t)(((uint32_t)loc_14) + 1u);
    if ((((uint32_t)loc_14) + 1u) < (uint32_t)arg7)
    {
        loc_14 = ((uint32_t)loc_14) + 1u;
        goto L_102d5874;
    }
    loc_14 = ((uint32_t)loc_14) + 1u;
L_102d5923:;
E_102d5923:;
    *((uintptr_t *)&l_4d0.p_4a0) = (uint32_t)((uint32_t)loc_30 + 1u);
    t112 = ((struct o_1002dc10_v2433 *)loc_3c)->f_50;
    *((uintptr_t *)&l_4d0.p_494) = t112;
    if (((uint32_t)loc_30 + 1u) < (uint32_t)(*((uintptr_t *)&l_4d0.p_4a4)))
    {
        esi = t112;
        loc_30 = (uint32_t)loc_30 + 1u;
        loc_3c = t112;
        goto L_102d576a;
    }
L_102d593b:;
E_102d593b:;
    if ((*((uintptr_t *)&l_4d0.p_49c)) == 0)
    {
        goto L_102d5964;
    }
E_102d5941:;
    if ((uint32_t)(*((uintptr_t *)&l_4d0.p_4a8)) >= (uint32_t)arg7)
    {
        goto L_102d5964;
    }
E_102d5949:;
    t113 = arg_0x30;
    l_4e0.f_0 = t113;
    t114 = (uint32_t)(*((uintptr_t *)&l_4d0.p_4a8)) - 1u;
    l_4e4.f_0 = t114;
    l_4e8.f_0 = (uintptr_t)(&l_4d0);
    l_4ec.f_0 = ebx;
    *out_eax = (uintptr_t)(&l_4d0);
    {
        pnx_callee_eax = (*out_eax);
        t115 = (XI_AT(-1264) D3DXFilterTexture(0u, ((void *)ecx), (uintptr_t)(&l_4d0), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), ebx, t114, t113, (uint32_t)t113 >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t116 = (*out_edx);
    if (((int32_t)t115) < 0)
    {
        edx = t116;
        edi = t115;
        loc_1c = l_1c.f_0;
        loc_18 = l_18;
        loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
        goto L_102d598d;
    }
    edx = t116;
    loc_1c = l_1c.f_0;
    loc_18 = l_18;
L_102d5964:;
E_102d5964:;
    if ((*((uintptr_t *)&l_4d0.p_498)) == 0)
    {
        goto L_102d597f;
    }
E_102d596a:;
    t117 = *((uintptr_t *)&l_4d0.p_4b0);
    l_4e0.f_0 = t117;
    t118 = *((uintptr_t *)&l_4d0.p_4ac);
    l_4e4.f_0 = t118;
    l_4e8.f_0 = (uintptr_t)arg1;
    *out_eax = (uintptr_t)arg1;
    *out_edx = edx;
    t119 = XI_CALL_AT(-1244, (uintptr_t)(*arg1)->f_74, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)t118, (uintptr_t)t117);
    t120 = (*out_edx);
    if (((int32_t)t119) < 0)
    {
        edx = t120;
        edi = t119;
        loc_1c = l_1c.f_0;
        loc_18 = l_18;
        loc_20 = *((uintptr_t *)&l_4d0.p_4b0);
        goto L_102d598d;
    }
    edx = t120;
    loc_1c = l_1c.f_0;
    loc_18 = l_18;
L_102d597f:;
E_102d597f:;
    t121 = *((uintptr_t *)&l_4d0.p_4b0);
    *((uintptr_t *)&l_4d0.p_4b0) = 0u;
    arg17->f_0 = t121;
    edi = 0u;
    loc_20 = 0u;
    goto L_102d598d;
L_102d5894:;
E_102d5894:;
    ecx = (uintptr_t)(&l_1c);
L_102d589c:;
E_102d589c:;
    l_4e0.f_0 = ecx;
    l_4e4.f_0 = loc_14;
    l_4e8.f_0 = (uintptr_t)((struct o_100035b0_v27 **)ebx);
    *out_eax = (uintptr_t)(*((struct o_100035b0_v27 **)ebx));
    *out_edx = edx;
    t87 = *((struct o_100035b0_v27 **)ebx);
    t88 = XI_CALL_AT(-1244, (uintptr_t)t87->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_100035b0_v27 **)ebx), (uintptr_t)loc_14, (uintptr_t)ecx);
    t89 = (*out_ecx);
    t90 = (*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
    loc_3c = *((uintptr_t *)&l_4d0.p_494);
    goto L_102d58a6;
L_102d5899:;
E_102d5899:;
    ecx = (uintptr_t)(&l_18);
    goto L_102d589c;
L_102d59ef:;
E_102d59ef:;
    t91 = arg_0x34;
    l_4e0.f_0 = t91;
    t92 = arg_0x2c;
    l_4e4.f_0 = t92;
    l_4e8.f_0 = (uintptr_t)(((unsigned char *)((struct o_102d53aa_v1272 *)esi) + XI_BY(0x18, 0x1c)));
    l_4ec.f_0 = (uintptr_t)(&l_4d0);
    t93 = ((struct o_102d53aa_v1272 *)esi)->f_34;
    l_4f0.f_0 = t93;
    t94 = ((struct o_102d53aa_v1272 *)esi)->f_30;
    l_4f4.f_0 = t94;
    l_4f8.f_0 = ((struct o_102d53aa_v1272 *)esi)->f_0;
    t95 = ((struct o_102d53aa_v1272 *)esi)->f_4;
    l_4fc.f_0 = t95;
    l_500.f_0 = 0u;
    l_504.f_0 = (uint32_t)arg15;
    l_508.f_0 = (uintptr_t)((struct o_102d2a73_7 *)loc_1c);
    *out_eax = (uintptr_t)(&l_4d0);
    *out_ecx = ecx;
    *out_edx = edx;
    t96 = (XI_AT(-1292) D3DXLoadVolumeFromMemory(t95, ((struct o_102d53aa_v1272 *)esi)->f_0, t94, t93, (uintptr_t)(&l_4d0), (struct o_10002760_0 *)(((unsigned char *)((struct o_102d53aa_v1272 *)esi) + XI_BY(0x18, 0x1c))), (uint32_t)t91, ((struct o_102d2a73_7 *)loc_1c), arg15, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), t92, &pnx_callee_ebp, out_edx, &pnx_callee_esi));
    t97 = (*out_ecx);
    t98 = (*out_edx);
    eax = t96;
    ecx = t97;
    edx = t98;
    loc_3c = *((uintptr_t *)&l_4d0.p_494);
    goto L_102d58e8;
    return 0u;
}

#undef arg_at_10
#undef arg_at_14
#undef arg_at_18
#undef arg_at_1c
#undef arg_at_24
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_4d0
#undef l_4d4
#undef l_4d8
#undef l_4dc
#undef l_4e0
#undef l_4e4
#undef l_4e8
#undef l_4ec
#undef l_4f0
#undef l_4f4
#undef l_4f8
#undef l_4fc
#undef l_500
#undef l_504
#undef l_508
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CreateTextureFromFileInMemoryEx(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31, a32, a33, a34, a35, a36, a37, a38, a39, a40, a41) ((uint32_t)(uintptr_t)(XI_SP(a25) CreateTextureFromFileInMemoryEx(((a0) == 0x102d53e4u ? 1u : (a0) == 0x102d53eeu ? 2u : (a0) == 0x102d53f3u ? 3u : (a0) == 0x102d53f8u ? 4u : (a0) == 0x102d53fdu ? 5u : (a0) == 0x102d5401u ? 6u : (a0) == 0x102d5406u ? 7u : (a0) == 0x102d540cu ? 8u : (a0) == 0x102d5424u ? 9u : (a0) == 0x102d542bu ? 10u : (a0) == 0x102d5430u ? 11u : (a0) == 0x102d5436u ? 12u : (a0) == 0x102d5441u ? 13u : (a0) == 0x102d5447u ? 14u : (a0) == 0x102d544bu ? 15u : (a0) == 0x102d5456u ? 16u : (a0) == 0x102d545du ? 17u : (a0) == 0x102d5467u ? 18u : (a0) == 0x102d546du ? 19u : (a0) == 0x102d5477u ? 20u : (a0) == 0x102d547cu ? 21u : (a0) == 0x102d5481u ? 22u : (a0) == 0x102d5487u ? 23u : (a0) == 0x102d548cu ? 24u : (a0) == 0x102d5491u ? 25u : (a0) == 0x102d5497u ? 26u : (a0) == 0x102d549cu ? 27u : (a0) == 0x102d54a1u ? 28u : (a0) == 0x102d54a7u ? 29u : (a0) == 0x102d54acu ? 30u : (a0) == 0x102d54b3u ? 31u : (a0) == 0x102d54b8u ? 32u : (a0) == 0x102d54bbu ? 33u : (a0) == 0x102d54c0u ? 34u : (a0) == 0x102d54cbu ? 35u : (a0) == 0x102d54d1u ? 36u : (a0) == 0x102d54deu ? 37u : (a0) == 0x102d54e5u ? 38u : (a0) == 0x102d54e8u ? 39u : (a0) == 0x102d54f1u ? 40u : (a0) == 0x102d54fcu ? 41u : (a0) == 0x102d550au ? 42u : (a0) == 0x102d550fu ? 43u : (a0) == 0x102d5514u ? 44u : (a0) == 0x102d5519u ? 45u : (a0) == 0x102d5552u ? 46u : (a0) == 0x102d5558u ? 47u : (a0) == 0x102d556au ? 48u : (a0) == 0x102d556fu ? 49u : (a0) == 0x102d5576u ? 50u : (a0) == 0x102d5580u ? 51u : (a0) == 0x102d55abu ? 52u : (a0) == 0x102d55cbu ? 53u : (a0) == 0x102d55d2u ? 54u : (a0) == 0x102d55e4u ? 55u : (a0) == 0x102d55ebu ? 56u : (a0) == 0x102d55f7u ? 57u : (a0) == 0x102d55fdu ? 58u : (a0) == 0x102d5603u ? 59u : (a0) == 0x102d560cu ? 60u : (a0) == 0x102d5616u ? 61u : (a0) == 0x102d561bu ? 62u : (a0) == 0x102d561du ? 63u : (a0) == 0x102d5624u ? 64u : (a0) == 0x102d5629u ? 65u : (a0) == 0x102d5636u ? 66u : (a0) == 0x102d5639u ? 67u : (a0) == 0x102d566bu ? 68u : (a0) == 0x102d5679u ? 69u : (a0) == 0x102d567cu ? 70u : (a0) == 0x102d567fu ? 71u : (a0) == 0x102d5699u ? 72u : (a0) == 0x102d56b9u ? 73u : (a0) == 0x102d56d4u ? 74u : (a0) == 0x102d56d6u ? 75u : (a0) == 0x102d56deu ? 76u : (a0) == 0x102d56e4u ? 77u : (a0) == 0x102d56ecu ? 78u : (a0) == 0x102d56efu ? 79u : (a0) == 0x102d56f2u ? 80u : (a0) == 0x102d570au ? 81u : (a0) == 0x102d5728u ? 82u : (a0) == 0x102d5741u ? 83u : (a0) == 0x102d5743u ? 84u : (a0) == 0x102d574bu ? 85u : (a0) == 0x102d5750u ? 86u : (a0) == 0x102d5753u ? 87u : (a0) == 0x102d576au ? 88u : (a0) == 0x102d5778u ? 89u : (a0) == 0x102d5784u ? 90u : (a0) == 0x102d578cu ? 91u : (a0) == 0x102d578fu ? 92u : (a0) == 0x102d5792u ? 93u : (a0) == 0x102d57a4u ? 94u : (a0) == 0x102d57a9u ? 95u : (a0) == 0x102d57acu ? 96u : (a0) == 0x102d57b6u ? 97u : (a0) == 0x102d57b8u ? 98u : (a0) == 0x102d57c0u ? 99u : (a0) == 0x102d57c8u ? 100u : (a0) == 0x102d57cbu ? 101u : (a0) == 0x102d57ceu ? 102u : (a0) == 0x102d57f4u ? 103u : (a0) == 0x102d57f6u ? 104u : (a0) == 0x102d57feu ? 105u : (a0) == 0x102d5805u ? 106u : (a0) == 0x102d580fu ? 107u : (a0) == 0x102d5816u ? 108u : (a0) == 0x102d5820u ? 109u : (a0) == 0x102d582bu ? 110u : (a0) == 0x102d5833u ? 111u : (a0) == 0x102d585eu ? 112u : (a0) == 0x102d5868u ? 113u : (a0) == 0x102d5874u ? 114u : (a0) == 0x102d587cu ? 115u : (a0) == 0x102d587fu ? 116u : (a0) == 0x102d5882u ? 117u : (a0) == 0x102d5894u ? 118u : (a0) == 0x102d5899u ? 119u : (a0) == 0x102d589cu ? 120u : (a0) == 0x102d58a6u ? 121u : (a0) == 0x102d58a8u ? 122u : (a0) == 0x102d58b0u ? 123u : (a0) == 0x102d58b8u ? 124u : (a0) == 0x102d58bfu ? 125u : (a0) == 0x102d58c2u ? 126u : (a0) == 0x102d58e8u ? 127u : (a0) == 0x102d58eau ? 128u : (a0) == 0x102d58f2u ? 129u : (a0) == 0x102d58f9u ? 130u : (a0) == 0x102d5903u ? 131u : (a0) == 0x102d590au ? 132u : (a0) == 0x102d5914u ? 133u : (a0) == 0x102d5923u ? 134u : (a0) == 0x102d593bu ? 135u : (a0) == 0x102d5941u ? 136u : (a0) == 0x102d5949u ? 137u : (a0) == 0x102d5964u ? 138u : (a0) == 0x102d596au ? 139u : (a0) == 0x102d597fu ? 140u : (a0) == 0x102d598du ? 141u : (a0) == 0x102d5996u ? 142u : (a0) == 0x102d599fu ? 143u : (a0) == 0x102d59a6u ? 144u : (a0) == 0x102d59afu ? 145u : (a0) == 0x102d59b6u ? 146u : (a0) == 0x102d59bfu ? 147u : (a0) == 0x102d59c6u ? 148u : (a0) == 0x102d59cfu ? 149u : (a0) == 0x102d59efu ? 150u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_102d53aa_v997 **)(uintptr_t)(a6), (struct o_10005a40_v6732 *)(uintptr_t)(a7), (struct o_1011c670_v53 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (struct o_10005a40_v6732 *)(uintptr_t)(a16), (a17), (a18), (a19), (a20), (a21), (a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t)(uintptr_t)(a24), (uintptr_t)(uintptr_t)(a26), (uintptr_t)(uintptr_t)(a27), (uintptr_t)(uintptr_t)(a28), (uintptr_t)(uintptr_t)(a29), (uintptr_t)(uintptr_t)(a30), (uintptr_t)(uintptr_t)(a31), (a32), (a33), (uintptr_t)(uintptr_t)(a34), (uintptr_t *)(uintptr_t)(a35), (uintptr_t *)(uintptr_t)(a36), (uintptr_t *)(uintptr_t)(a37), (uintptr_t *)(uintptr_t)(a38), (uintptr_t *)(uintptr_t)(a39), (uintptr_t *)(uintptr_t)(a40), (uintptr_t *)(uintptr_t)(a41))))
