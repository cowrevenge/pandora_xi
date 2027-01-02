/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e690b */
#define XI_TYPED
#include "CD3DXCodec_Create_102e690b.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXCodec_A1R5G5B5_ctor_102e57fb.h"
#include "CD3DXCodec_A2B10G10R10_ctor_102e5cc7.h"
#include "CD3DXCodec_A2W10V10U10_ctor_102e635e.h"
#include "CD3DXCodec_A4L4_ctor_102e60b2.h"
#include "CD3DXCodec_A4R4G4B4_ctor_102e5b09.h"
#include "CD3DXCodec_A8L8_ctor_102e6059.h"
#include "CD3DXCodec_A8P8_ctor_102e5fa2.h"
#include "CD3DXCodec_A8R3G3B2_ctor_102e5bc0.h"
#include "CD3DXCodec_A8R8G8B8_ctor_102e551b.h"
#include "CD3DXCodec_A8_ctor_102e5b83.h"
#include "CD3DXCodec_D16_LOCKABLE_ctor_102e639b.h"
#include "CD3DXCodec_D3DX_A16L16_ctor_102e66be.h"
#include "CD3DXCodec_D3DX_A16R16G16B16_ctor_102e6738.h"
#include "CD3DXCodec_D3DX_L16_ctor_102e63d8.h"
#include "CD3DXCodec_D3DX_R16G16B16_ctor_102e66fb.h"
#include "CD3DXCodec_DXT1_ctor_102e6775.h"
#include "CD3DXCodec_DXT2_ctor_102e67ae.h"
#include "CD3DXCodec_DXT3_ctor_102e67e7.h"
#include "CD3DXCodec_DXT4_ctor_102e6820.h"
#include "CD3DXCodec_DXT5_ctor_102e6859.h"
#include "CD3DXCodec_G16R16_ctor_102e5d73.h"
#include "CD3DXCodec_L6V5U5_ctor_102e622d.h"
#include "CD3DXCodec_L8_ctor_102e601c.h"
#include "CD3DXCodec_P8_ctor_102e5fdf.h"
#include "CD3DXCodec_Q8W8V8U8_ctor_102e62a7.h"
#include "CD3DXCodec_R3G3B2_ctor_102e5b46.h"
#include "CD3DXCodec_R5G6B5_ctor_102e5595.h"
#include "CD3DXCodec_R8G8B8_ctor_102e53e6.h"
#include "CD3DXCodec_UYVY_ctor_102e68db.h"
#include "CD3DXCodec_V16U16_ctor_102e62e4.h"
#include "CD3DXCodec_V8U8_ctor_102e61f0.h"
#include "CD3DXCodec_W11V11U10_ctor_102e6321.h"
#include "CD3DXCodec_X1R5G5B5_ctor_102e57be.h"
#include "CD3DXCodec_X4R4G4B4_ctor_102e5bfd.h"
#include "CD3DXCodec_X8L8V8U8_ctor_102e626a.h"
#include "CD3DXCodec_X8R8G8B8_ctor_102e5558.h"
#include "CD3DXCodec_YUY2_ctor_102e68f3.h"

struct o_102e690b_v622 *CD3DXCodec_Create(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6732 *in_fs_base, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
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
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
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
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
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
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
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
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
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
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e692c;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6932;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e693b;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6941;
        case 5:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e694d;
        case 6:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6954;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6970;
        case 8:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e697b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e699a;
        case 10:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e69a5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e69c4;
        case 12:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e69cf;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e69ee;
        case 14:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e69f9;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6a18;
        case 16:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6a23;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6a42;
        case 18:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6a4d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6a6c;
        case 20:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6a77;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6a96;
        case 22:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6aa1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6ac0;
        case 24:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6acb;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6aea;
        case 26:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6af5;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6b14;
        case 28:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6b1f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6b3e;
        case 30:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6b49;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6b68;
        case 32:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6b73;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6b92;
        case 34:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6b9d;
        case 35:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6ba6;
        case 36:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6bac;
        case 37:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6bb5;
        case 38:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6bbe;
        case 39:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6bc5;
        case 40:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6bc8;
        case 41:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6bcd;
        case 42:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6bd4;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6bf3;
        case 44:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6bfe;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6c1d;
        case 46:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6c28;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6c47;
        case 48:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6c52;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6c71;
        case 50:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6c7c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6c9b;
        case 52:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6ca6;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6cc5;
        case 54:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6cd0;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6cef;
        case 56:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6cfa;
        case 57:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6d03;
        case 58:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6d0a;
        case 59:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6d0d;
        case 60:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6d11;
        case 61:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6d1a;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6d39;
        case 63:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6d44;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6d63;
        case 65:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6d6e;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6d8d;
        case 67:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6d98;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6db7;
        case 69:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6dc2;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6de1;
        case 71:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6dec;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6e0b;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6e16;
        case 74:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6e23;
        case 75:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6e29;
        case 76:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6e34;
        case 77:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6e3f;
        case 78:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6e46;
        case 79:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6e4d;
        case 80:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6e58;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6e77;
        case 82:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6e82;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6ea1;
        case 84:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6eac;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6ecb;
        case 86:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6ed6;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6ef5;
        case 88:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6f00;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6f1f;
        case 90:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6f2a;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6f49;
        case 92:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6f54;
        case 93:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6f5f;
        case 94:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6f66;
        case 95:
            eax = (*out_eax);
            in_edx = (*out_edx);
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6f6b;
        case 96:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6f76;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6f91;
        case 98:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6f99;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6fb4;
        case 100:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6fbc;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6fd7;
        case 102:
            eax = (*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_102e6fdf;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_102e6ffa;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8.f_0;
            goto E_102e7002;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8.f_0;
            goto E_102e7004;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8.f_0;
            goto E_102e700e;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_8 = l_8.f_0;
            goto E_102e7014;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102e701b;
        default:
            break;
    }
    l_8.f_0 = 0xffffffffu;
    l_c.f_0 = (uintptr_t)c_1032849f;
    l_10.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_10);
    l_4.f_0 = in_ebp;
    l_14.f_0 = 0x102e6915u;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    if (((int32_t)((struct o_10096c90_v1259 *)arg_0x4)->f_4) > 827611204)
    {
        eax = ((struct o_10096c90_v1259 *)arg_0x4)->f_4;
        edi = (uintptr_t)((struct o_10096c90_v1259 *)arg_0x4);
        loc_10 = t1;
        goto L_102e6e16;
    }
    eax = ((struct o_10096c90_v1259 *)arg_0x4)->f_4;
    edi = (uintptr_t)((struct o_10096c90_v1259 *)arg_0x4);
    zf = ((struct o_10096c90_v1259 *)arg_0x4)->f_4 == 0x31545844u;
    loc_10 = t1;
E_102e692c:;
    if (zf)
    {
        goto L_102e6dec;
    }
E_102e6932:;
    if (((int32_t)eax) > 40)
    {
        goto L_102e6b9d;
    }
    zf = eax == 0x28u;
E_102e693b:;
    if (zf)
    {
        goto L_102e6b73;
    }
E_102e6941:;
    if (((uint32_t)eax - 0x14u) > 0xeu)
    {
        edx = in_edx;
        esi = 0u;
        loc_4 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_102e701b;
    }
    eax = (uint32_t)eax - 0x14u;
E_102e694d:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102e6954;
        case 1:
            goto L_102e697b;
        case 2:
            goto L_102e69a5;
        case 3:
            goto L_102e69cf;
        case 4:
            goto L_102e69f9;
        case 5:
            goto L_102e6a23;
        case 6:
            goto L_102e6a4d;
        case 7:
            goto L_102e6a77;
        case 8:
            goto L_102e6aa1;
        case 9:
            goto L_102e6acb;
        case 10:
            goto L_102e6af5;
        case 11:
            goto L_102e6b1f;
        case 14:
            goto L_102e6b49;
        case 12:
            ;
        case 13:
            edx = in_edx;
            esi = 0u;
            loc_4 = in_ebp;
            loc_14 = in_esi;
            loc_18 = in_edi;
            goto L_102e701b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102e6954:;
E_102e6954:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t51 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t52 = (*out_edx);
    arg_0x4 = t51;
    l_8.f_0 = 0u;
    if (t51 == 0)
    {
        edx = t52;
        loc_8 = 0u;
        goto L_102e7002;
    }
    eax = t51;
    ecx = t51;
    edx = t52;
E_102e6970:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t53 = ((XI_AT(-32) CD3DXCodec_R8G8B8_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
    loc_8 = 0u;
L_102e7004:;
E_102e7004:;
    l_8.f_0 = 0xffffffffu;
    if (eax == 0)
    {
        esi = eax;
        loc_4 = l_4.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
    else
    {
        esi = eax;
    E_102e700e:;
        if (((struct o_100083d0_v160 *)esi)->f_10 == 0u)
        {
            loc_4 = l_4.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
        else
        {
        E_102e7014:;
            *out_edx = edx;
            XI_CALL_AT(-24, (uintptr_t)((struct o_100057d0_t3 *)esi)->f_0->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100057d0_t3 *)esi), (uintptr_t)0u, 0u);
            t151 = (*out_edx);
            edx = t151;
            loc_4 = l_4.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
    }
L_102e701b:;
E_102e701b:;
    in_fs_base->f_0 = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_4;
    *out_edx = edx;
    return ((struct o_102e690b_v622 *)esi);
L_102e697b:;
E_102e697b:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t47 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t48 = (*out_edx);
    arg_0x4 = t47;
    l_8.f_0 = 1u;
    if (t47 == 0)
    {
        edx = t48;
        loc_8 = 1u;
        goto L_102e7002;
    }
    eax = t47;
    ecx = t47;
    edx = t48;
E_102e699a:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t49 = ((XI_AT(-32) CD3DXCodec_A8R8G8B8_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
    loc_8 = 1u;
    goto L_102e7004;
L_102e69a5:;
E_102e69a5:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t43 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t44 = (*out_edx);
    arg_0x4 = t43;
    l_8.f_0 = 2u;
    if (t43 == 0)
    {
        edx = t44;
        loc_8 = 2u;
        goto L_102e7002;
    }
    eax = t43;
    ecx = t43;
    edx = t44;
E_102e69c4:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t45 = ((XI_AT(-32) CD3DXCodec_X8R8G8B8_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    loc_8 = 2u;
    goto L_102e7004;
L_102e69cf:;
E_102e69cf:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t39 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t40 = (*out_edx);
    arg_0x4 = t39;
    l_8.f_0 = 3u;
    if (t39 == 0)
    {
        edx = t40;
        loc_8 = 3u;
        goto L_102e7002;
    }
    eax = t39;
    ecx = t39;
    edx = t40;
E_102e69ee:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t41 = ((XI_AT(-32) CD3DXCodec_R5G6B5_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    loc_8 = 3u;
    goto L_102e7004;
L_102e69f9:;
E_102e69f9:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t35 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t36 = (*out_edx);
    arg_0x4 = t35;
    l_8.f_0 = 4u;
    if (t35 == 0)
    {
        edx = t36;
        loc_8 = 4u;
        goto L_102e7002;
    }
    eax = t35;
    ecx = t35;
    edx = t36;
E_102e6a18:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t37 = ((XI_AT(-32) CD3DXCodec_X1R5G5B5_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
    loc_8 = 4u;
    goto L_102e7004;
L_102e6a23:;
E_102e6a23:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t31 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t32 = (*out_edx);
    arg_0x4 = t31;
    l_8.f_0 = 5u;
    if (t31 == 0)
    {
        edx = t32;
        loc_8 = 5u;
        goto L_102e7002;
    }
    eax = t31;
    ecx = t31;
    edx = t32;
E_102e6a42:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t33 = ((XI_AT(-32) CD3DXCodec_A1R5G5B5_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    loc_8 = 5u;
    goto L_102e7004;
L_102e6a4d:;
E_102e6a4d:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t27 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t28 = (*out_edx);
    arg_0x4 = t27;
    l_8.f_0 = 6u;
    if (t27 == 0)
    {
        edx = t28;
        loc_8 = 6u;
        goto L_102e7002;
    }
    eax = t27;
    ecx = t27;
    edx = t28;
E_102e6a6c:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t29 = ((XI_AT(-32) CD3DXCodec_A4R4G4B4_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    loc_8 = 6u;
    goto L_102e7004;
L_102e6a77:;
E_102e6a77:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t23 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t24 = (*out_edx);
    arg_0x4 = t23;
    l_8.f_0 = 7u;
    if (t23 == 0)
    {
        edx = t24;
        loc_8 = 7u;
        goto L_102e7002;
    }
    eax = t23;
    ecx = t23;
    edx = t24;
E_102e6a96:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t25 = ((XI_AT(-32) CD3DXCodec_R3G3B2_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
    loc_8 = 7u;
    goto L_102e7004;
L_102e6aa1:;
E_102e6aa1:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t19 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t20 = (*out_edx);
    arg_0x4 = t19;
    l_8.f_0 = 8u;
    if (t19 == 0)
    {
        edx = t20;
        loc_8 = 8u;
        goto L_102e7002;
    }
    eax = t19;
    ecx = t19;
    edx = t20;
E_102e6ac0:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t21 = ((XI_AT(-32) CD3DXCodec_A8_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    loc_8 = 8u;
    goto L_102e7004;
L_102e6acb:;
E_102e6acb:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t15 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t16 = (*out_edx);
    arg_0x4 = t15;
    l_8.f_0 = 9u;
    if (t15 == 0)
    {
        edx = t16;
        loc_8 = 9u;
        goto L_102e7002;
    }
    eax = t15;
    ecx = t15;
    edx = t16;
E_102e6aea:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t17 = ((XI_AT(-32) CD3DXCodec_A8R3G3B2_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    loc_8 = 9u;
    goto L_102e7004;
L_102e6af5:;
E_102e6af5:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t11 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t12 = (*out_edx);
    arg_0x4 = t11;
    l_8.f_0 = 0xau;
    if (t11 == 0)
    {
        edx = t12;
        loc_8 = 0xau;
        goto L_102e7002;
    }
    eax = t11;
    ecx = t11;
    edx = t12;
E_102e6b14:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t13 = ((XI_AT(-32) CD3DXCodec_X4R4G4B4_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    loc_8 = 0xau;
    goto L_102e7004;
L_102e6b1f:;
E_102e6b1f:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t7 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_edx);
    arg_0x4 = t7;
    l_8.f_0 = 0xbu;
    if (t7 == 0)
    {
        edx = t8;
        loc_8 = 0xbu;
        goto L_102e7002;
    }
    eax = t7;
    ecx = t7;
    edx = t8;
E_102e6b3e:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t9 = ((XI_AT(-32) CD3DXCodec_A2B10G10R10_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    loc_8 = 0xbu;
    goto L_102e7004;
L_102e6b49:;
E_102e6b49:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t3 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t4 = (*out_edx);
    arg_0x4 = t3;
    l_8.f_0 = 0xcu;
    if (t3 == 0)
    {
        edx = t4;
        loc_8 = 0xcu;
        goto L_102e7002;
    }
    eax = t3;
    ecx = t3;
    edx = t4;
E_102e6b68:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t5 = ((XI_AT(-32) CD3DXCodec_G16R16_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    loc_8 = 0xcu;
    goto L_102e7004;
L_102e6b73:;
E_102e6b73:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t55 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t56 = (*out_edx);
    arg_0x4 = t55;
    l_8.f_0 = 0xdu;
    if (t55 == 0)
    {
        edx = t56;
        loc_8 = 0xdu;
        goto L_102e7002;
    }
    eax = t55;
    ecx = t55;
    edx = t56;
E_102e6b92:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t57 = ((XI_AT(-32) CD3DXCodec_A8P8_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
    loc_8 = 0xdu;
    goto L_102e7004;
L_102e6b9d:;
E_102e6b9d:;
    if (((int32_t)eax) > 62)
    {
        goto L_102e6cfa;
    }
    zf = eax == 0x3eu;
E_102e6ba6:;
    if (zf)
    {
        goto L_102e6cd0;
    }
E_102e6bac:;
    if (eax == 0x29u)
    {
        eax = (uint32_t)eax - 0x29u;
        goto L_102e6ca6;
    }
    eax = (uint32_t)eax - 0x29u;
E_102e6bb5:;
    if (eax == 9u)
    {
        eax = (uint32_t)eax - 9u;
        goto L_102e6c7c;
    }
    eax = (uint32_t)eax - 9u;
E_102e6bbe:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102e6c52;
    }
    eax = (uint32_t)eax - 1u;
E_102e6bc5:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102e6c28;
    }
    eax = (uint32_t)eax - 1u;
E_102e6bc8:;
    if (eax == 8u)
    {
        eax = (uint32_t)eax - 8u;
        goto L_102e6bfe;
    }
    eax = (uint32_t)eax - 8u;
E_102e6bcd:;
    if (eax != 1u)
    {
        edx = in_edx;
        esi = 0u;
        loc_4 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_102e701b;
    }
    eax = (uint32_t)eax - 1u;
E_102e6bd4:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t59 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t60 = (*out_edx);
    arg_0x4 = t59;
    l_8.f_0 = 0x13u;
    if (t59 == 0)
    {
        edx = t60;
        loc_8 = 0x13u;
        goto L_102e7002;
    }
    eax = t59;
    ecx = t59;
    edx = t60;
E_102e6bf3:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t61 = ((XI_AT(-32) CD3DXCodec_L6V5U5_ctor(((struct o_102e622d_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
    loc_8 = 0x13u;
    goto L_102e7004;
L_102e6bfe:;
E_102e6bfe:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t63 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t64 = (*out_edx);
    arg_0x4 = t63;
    l_8.f_0 = 0x12u;
    if (t63 == 0)
    {
        edx = t64;
        loc_8 = 0x12u;
        goto L_102e7002;
    }
    eax = t63;
    ecx = t63;
    edx = t64;
E_102e6c1d:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t65 = ((XI_AT(-32) CD3DXCodec_V8U8_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
    loc_8 = 0x12u;
    goto L_102e7004;
L_102e6c28:;
E_102e6c28:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t67 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t68 = (*out_edx);
    arg_0x4 = t67;
    l_8.f_0 = 0x11u;
    if (t67 == 0)
    {
        edx = t68;
        loc_8 = 0x11u;
        goto L_102e7002;
    }
    eax = t67;
    ecx = t67;
    edx = t68;
E_102e6c47:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t69 = ((XI_AT(-32) CD3DXCodec_A4L4_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
    loc_8 = 0x11u;
    goto L_102e7004;
L_102e6c52:;
E_102e6c52:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t71 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t72 = (*out_edx);
    arg_0x4 = t71;
    l_8.f_0 = 0x10u;
    if (t71 == 0)
    {
        edx = t72;
        loc_8 = 0x10u;
        goto L_102e7002;
    }
    eax = t71;
    ecx = t71;
    edx = t72;
E_102e6c71:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t73 = ((XI_AT(-32) CD3DXCodec_A8L8_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
    loc_8 = 0x10u;
    goto L_102e7004;
L_102e6c7c:;
E_102e6c7c:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t75 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t76 = (*out_edx);
    arg_0x4 = t75;
    l_8.f_0 = 0xfu;
    if (t75 == 0)
    {
        edx = t76;
        loc_8 = 0xfu;
        goto L_102e7002;
    }
    eax = t75;
    ecx = t75;
    edx = t76;
E_102e6c9b:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t77 = ((XI_AT(-32) CD3DXCodec_L8_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t78 = (*out_edx);
    eax = t77;
    edx = t78;
    loc_8 = 0xfu;
    goto L_102e7004;
L_102e6ca6:;
E_102e6ca6:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t79 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t80 = (*out_edx);
    arg_0x4 = t79;
    l_8.f_0 = 0xeu;
    if (t79 == 0)
    {
        edx = t80;
        loc_8 = 0xeu;
        goto L_102e7002;
    }
    eax = t79;
    ecx = t79;
    edx = t80;
E_102e6cc5:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t81 = ((XI_AT(-32) CD3DXCodec_P8_ctor(((struct o_102e1799_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
    loc_8 = 0xeu;
    goto L_102e7004;
L_102e6cd0:;
E_102e6cd0:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t83 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t84 = (*out_edx);
    arg_0x4 = t83;
    l_8.f_0 = 0x14u;
    if (t83 == 0)
    {
        edx = t84;
        loc_8 = 0x14u;
        goto L_102e7002;
    }
    eax = t83;
    ecx = t83;
    edx = t84;
E_102e6cef:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t85 = ((XI_AT(-32) CD3DXCodec_X8L8V8U8_ctor(((struct o_102e622d_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
    loc_8 = 0x14u;
    goto L_102e7004;
L_102e6cfa:;
E_102e6cfa:;
    if (eax == 0x3fu)
    {
        eax = (uint32_t)eax - 0x3fu;
        goto L_102e6dc2;
    }
    eax = (uint32_t)eax - 0x3fu;
E_102e6d03:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102e6d98;
    }
    eax = (uint32_t)eax - 1u;
E_102e6d0a:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102e6d6e;
    }
    eax = (uint32_t)eax - 1u;
E_102e6d0d:;
    if (eax == 2u)
    {
        eax = (uint32_t)eax - 2u;
        goto L_102e6d44;
    }
    eax = (uint32_t)eax - 2u;
E_102e6d11:;
    if (eax != 3u)
    {
        edx = in_edx;
        esi = 0u;
        loc_4 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_102e701b;
    }
    eax = (uint32_t)eax - 3u;
E_102e6d1a:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t87 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t88 = (*out_edx);
    arg_0x4 = t87;
    l_8.f_0 = 0x19u;
    if (t87 == 0)
    {
        edx = t88;
        loc_8 = 0x19u;
        goto L_102e7002;
    }
    eax = t87;
    ecx = t87;
    edx = t88;
E_102e6d39:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t89 = ((XI_AT(-32) CD3DXCodec_D16_LOCKABLE_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
    loc_8 = 0x19u;
    goto L_102e7004;
L_102e6d44:;
E_102e6d44:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t91 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t92 = (*out_edx);
    arg_0x4 = t91;
    l_8.f_0 = 0x18u;
    if (t91 == 0)
    {
        edx = t92;
        loc_8 = 0x18u;
        goto L_102e7002;
    }
    eax = t91;
    ecx = t91;
    edx = t92;
E_102e6d63:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t93 = ((XI_AT(-32) CD3DXCodec_A2W10V10U10_ctor(((struct o_102e622d_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
    loc_8 = 0x18u;
    goto L_102e7004;
L_102e6d6e:;
E_102e6d6e:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t95 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t96 = (*out_edx);
    arg_0x4 = t95;
    l_8.f_0 = 0x17u;
    if (t95 == 0)
    {
        edx = t96;
        loc_8 = 0x17u;
        goto L_102e7002;
    }
    eax = t95;
    ecx = t95;
    edx = t96;
E_102e6d8d:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t97 = ((XI_AT(-32) CD3DXCodec_W11V11U10_ctor(((struct o_102e622d_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t98 = (*out_edx);
    eax = t97;
    edx = t98;
    loc_8 = 0x17u;
    goto L_102e7004;
L_102e6d98:;
E_102e6d98:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t99 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t100 = (*out_edx);
    arg_0x4 = t99;
    l_8.f_0 = 0x16u;
    if (t99 == 0)
    {
        edx = t100;
        loc_8 = 0x16u;
        goto L_102e7002;
    }
    eax = t99;
    ecx = t99;
    edx = t100;
E_102e6db7:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t101 = ((XI_AT(-32) CD3DXCodec_V16U16_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
    loc_8 = 0x16u;
    goto L_102e7004;
L_102e6dc2:;
E_102e6dc2:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t103 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t104 = (*out_edx);
    arg_0x4 = t103;
    l_8.f_0 = 0x15u;
    if (t103 == 0)
    {
        edx = t104;
        loc_8 = 0x15u;
        goto L_102e7002;
    }
    eax = t103;
    ecx = t103;
    edx = t104;
E_102e6de1:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t105 = ((XI_AT(-32) CD3DXCodec_Q8W8V8U8_ctor(((struct o_102e622d_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t106 = (*out_edx);
    eax = t105;
    edx = t106;
    loc_8 = 0x15u;
    goto L_102e7004;
L_102e6dec:;
E_102e6dec:;
    l_1c.f_0 = 0x10c4u;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t107 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x10c4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t108 = (*out_edx);
    arg_0x4 = t107;
    l_8.f_0 = 0x20u;
    if (t107 == 0)
    {
        edx = t108;
        loc_8 = 0x20u;
        goto L_102e7002;
    }
    eax = t107;
    ecx = t107;
    edx = t108;
E_102e6e0b:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t109 = ((XI_AT(-32) CD3DXCodec_DXT1_ctor(((struct o_102e6775_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t110 = (*out_edx);
    eax = t109;
    edx = t110;
    loc_8 = 0x20u;
    goto L_102e7004;
L_102e6e16:;
E_102e6e16:;
    if (((int32_t)eax) > 909200416)
    {
        goto L_102e6f54;
    }
    zf = eax == 0x36314c20u;
E_102e6e23:;
    if (zf)
    {
        goto L_102e6f2a;
    }
E_102e6e29:;
    if (eax == 0x32545844u)
    {
        goto L_102e6f00;
    }
E_102e6e34:;
    if (eax == 0x32595559u)
    {
        goto L_102e6ed6;
    }
E_102e6e3f:;
    if (eax == 0x33545844u)
    {
        goto L_102e6eac;
    }
E_102e6e46:;
    if (eax == 0x34545844u)
    {
        goto L_102e6e82;
    }
E_102e6e4d:;
    if (eax != 0x35545844u)
    {
        edx = in_edx;
        esi = 0u;
        loc_4 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_102e701b;
    }
E_102e6e58:;
    l_1c.f_0 = 0x10c4u;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t111 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x10c4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t112 = (*out_edx);
    arg_0x4 = t111;
    l_8.f_0 = 0x24u;
    if (t111 == 0)
    {
        edx = t112;
        loc_8 = 0x24u;
        goto L_102e7002;
    }
    eax = t111;
    ecx = t111;
    edx = t112;
E_102e6e77:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t113 = ((XI_AT(-32) CD3DXCodec_DXT5_ctor(((struct o_102e6775_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t114 = (*out_edx);
    eax = t113;
    edx = t114;
    loc_8 = 0x24u;
    goto L_102e7004;
L_102e6e82:;
E_102e6e82:;
    l_1c.f_0 = 0x10c4u;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t115 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x10c4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t116 = (*out_edx);
    arg_0x4 = t115;
    l_8.f_0 = 0x23u;
    if (t115 == 0)
    {
        edx = t116;
        loc_8 = 0x23u;
        goto L_102e7002;
    }
    eax = t115;
    ecx = t115;
    edx = t116;
E_102e6ea1:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t117 = ((XI_AT(-32) CD3DXCodec_DXT4_ctor(((struct o_102e6775_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
    loc_8 = 0x23u;
    goto L_102e7004;
L_102e6eac:;
E_102e6eac:;
    l_1c.f_0 = 0x10c4u;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t119 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x10c4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t120 = (*out_edx);
    arg_0x4 = t119;
    l_8.f_0 = 0x22u;
    if (t119 == 0)
    {
        edx = t120;
        loc_8 = 0x22u;
        goto L_102e7002;
    }
    eax = t119;
    ecx = t119;
    edx = t120;
E_102e6ecb:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t121 = ((XI_AT(-32) CD3DXCodec_DXT3_ctor(((struct o_102e6775_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
    loc_8 = 0x22u;
    goto L_102e7004;
L_102e6ed6:;
E_102e6ed6:;
    l_1c.f_0 = 0x109cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t123 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x109cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t124 = (*out_edx);
    arg_0x4 = t123;
    l_8.f_0 = 0x1fu;
    if (t123 == 0)
    {
        edx = t124;
        loc_8 = 0x1fu;
        goto L_102e7002;
    }
    eax = t123;
    ecx = t123;
    edx = t124;
E_102e6ef5:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t125 = ((XI_AT(-32) CD3DXCodec_YUY2_ctor(((struct o_102e6892_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t126 = (*out_edx);
    eax = t125;
    edx = t126;
    loc_8 = 0x1fu;
    goto L_102e7004;
L_102e6f00:;
E_102e6f00:;
    l_1c.f_0 = 0x10c4u;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t127 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x10c4u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t128 = (*out_edx);
    arg_0x4 = t127;
    l_8.f_0 = 0x21u;
    if (t127 == 0)
    {
        edx = t128;
        loc_8 = 0x21u;
        goto L_102e7002;
    }
    eax = t127;
    ecx = t127;
    edx = t128;
E_102e6f1f:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t129 = ((XI_AT(-32) CD3DXCodec_DXT2_ctor(((struct o_102e6775_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t130 = (*out_edx);
    eax = t129;
    edx = t130;
    loc_8 = 0x21u;
    goto L_102e7004;
L_102e6f2a:;
E_102e6f2a:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t131 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t132 = (*out_edx);
    arg_0x4 = t131;
    l_8.f_0 = 0x1au;
    if (t131 == 0)
    {
        edx = t132;
        loc_8 = 0x1au;
        goto L_102e7002;
    }
    eax = t131;
    ecx = t131;
    edx = t132;
E_102e6f49:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t133 = ((XI_AT(-32) CD3DXCodec_D3DX_L16_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t134 = (*out_edx);
    eax = t133;
    edx = t134;
    loc_8 = 0x1au;
    goto L_102e7004;
L_102e6f54:;
E_102e6f54:;
    if (eax == 0x36314c41u)
    {
        eax = (uint32_t)eax - 0x36314c41u;
        goto L_102e6fdf;
    }
    eax = (uint32_t)eax - 0x36314c41u;
E_102e6f5f:;
    if (eax == 0x5dfu)
    {
        eax = (uint32_t)eax - 0x5dfu;
        goto L_102e6fbc;
    }
    eax = (uint32_t)eax - 0x5dfu;
E_102e6f66:;
    if (eax == 0x21u)
    {
        eax = (uint32_t)eax - 0x21u;
        goto L_102e6f99;
    }
    eax = (uint32_t)eax - 0x21u;
E_102e6f6b:;
    if (eax != 0x23250714u)
    {
        edx = in_edx;
        esi = 0u;
        loc_4 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_102e701b;
    }
    eax = (uint32_t)eax - 0x23250714u;
E_102e6f76:;
    l_1c.f_0 = 0x109cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t135 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x109cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t136 = (*out_edx);
    arg_0x4 = t135;
    l_8.f_0 = 0x1eu;
    if (t135 == 0)
    {
        edx = t136;
        loc_8 = 0x1eu;
        goto L_102e7002;
    }
    eax = t135;
    ecx = t135;
    edx = t136;
E_102e6f91:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_ebp = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t137 = ((XI_AT(-32) CD3DXCodec_UYVY_ctor(((struct o_102e6892_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t138 = (*out_edx);
    eax = t137;
    edx = t138;
    loc_8 = 0x1eu;
    goto L_102e7004;
L_102e6f99:;
E_102e6f99:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t139 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t140 = (*out_edx);
    arg_0x4 = t139;
    l_8.f_0 = 0x1du;
    if (t139 == 0)
    {
        edx = t140;
        loc_8 = 0x1du;
        goto L_102e7002;
    }
    eax = t139;
    ecx = t139;
    edx = t140;
E_102e6fb4:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t141 = ((XI_AT(-32) CD3DXCodec_D3DX_A16R16G16B16_ctor(((struct o_102e622d_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
    loc_8 = 0x1du;
    goto L_102e7004;
L_102e6fbc:;
E_102e6fbc:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t143 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t144 = (*out_edx);
    arg_0x4 = t143;
    l_8.f_0 = 0x1cu;
    if (t143 == 0)
    {
        edx = t144;
        loc_8 = 0x1cu;
        goto L_102e7002;
    }
    eax = t143;
    ecx = t143;
    edx = t144;
E_102e6fd7:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t145 = ((XI_AT(-32) CD3DXCodec_D3DX_R16G16B16_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t146 = (*out_edx);
    eax = t145;
    edx = t146;
    loc_8 = 0x1cu;
    goto L_102e7004;
L_102e6fdf:;
E_102e6fdf:;
    l_1c.f_0 = 0x106cu;
    *out_eax = eax;
    {
        l_18.f_0 = in_edi;
        l_14.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t147 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x106cu), &pnx_callee_eax, out_ecx, out_edx));
    }
    t148 = (*out_edx);
    arg_0x4 = t147;
    l_8.f_0 = 0x1bu;
    if (t147 == 0)
    {
        edx = t148;
        loc_8 = 0x1bu;
        goto L_102e7002;
    }
    eax = t147;
    ecx = t147;
    edx = t148;
E_102e6ffa:;
    l_1c.f_0 = (uintptr_t)((struct o_102e53e6_1 *)edi);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t149 = ((XI_AT(-32) CD3DXCodec_D3DX_A16L16_ctor(((struct o_102e53e6_0 *)ecx), ((struct o_102e53e6_1 *)edi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t150 = (*out_edx);
    eax = t149;
    edx = t150;
    loc_8 = 0x1bu;
    goto L_102e7004;
L_102e7002:;
E_102e7002:;
    eax = 0u;
    goto L_102e7004;
    return 0;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodec_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) CD3DXCodec_Create(((a0) == 0x102e692cu ? 1u : (a0) == 0x102e6932u ? 2u : (a0) == 0x102e693bu ? 3u : (a0) == 0x102e6941u ? 4u : (a0) == 0x102e694du ? 5u : (a0) == 0x102e6954u ? 6u : (a0) == 0x102e6970u ? 7u : (a0) == 0x102e697bu ? 8u : (a0) == 0x102e699au ? 9u : (a0) == 0x102e69a5u ? 10u : (a0) == 0x102e69c4u ? 11u : (a0) == 0x102e69cfu ? 12u : (a0) == 0x102e69eeu ? 13u : (a0) == 0x102e69f9u ? 14u : (a0) == 0x102e6a18u ? 15u : (a0) == 0x102e6a23u ? 16u : (a0) == 0x102e6a42u ? 17u : (a0) == 0x102e6a4du ? 18u : (a0) == 0x102e6a6cu ? 19u : (a0) == 0x102e6a77u ? 20u : (a0) == 0x102e6a96u ? 21u : (a0) == 0x102e6aa1u ? 22u : (a0) == 0x102e6ac0u ? 23u : (a0) == 0x102e6acbu ? 24u : (a0) == 0x102e6aeau ? 25u : (a0) == 0x102e6af5u ? 26u : (a0) == 0x102e6b14u ? 27u : (a0) == 0x102e6b1fu ? 28u : (a0) == 0x102e6b3eu ? 29u : (a0) == 0x102e6b49u ? 30u : (a0) == 0x102e6b68u ? 31u : (a0) == 0x102e6b73u ? 32u : (a0) == 0x102e6b92u ? 33u : (a0) == 0x102e6b9du ? 34u : (a0) == 0x102e6ba6u ? 35u : (a0) == 0x102e6bacu ? 36u : (a0) == 0x102e6bb5u ? 37u : (a0) == 0x102e6bbeu ? 38u : (a0) == 0x102e6bc5u ? 39u : (a0) == 0x102e6bc8u ? 40u : (a0) == 0x102e6bcdu ? 41u : (a0) == 0x102e6bd4u ? 42u : (a0) == 0x102e6bf3u ? 43u : (a0) == 0x102e6bfeu ? 44u : (a0) == 0x102e6c1du ? 45u : (a0) == 0x102e6c28u ? 46u : (a0) == 0x102e6c47u ? 47u : (a0) == 0x102e6c52u ? 48u : (a0) == 0x102e6c71u ? 49u : (a0) == 0x102e6c7cu ? 50u : (a0) == 0x102e6c9bu ? 51u : (a0) == 0x102e6ca6u ? 52u : (a0) == 0x102e6cc5u ? 53u : (a0) == 0x102e6cd0u ? 54u : (a0) == 0x102e6cefu ? 55u : (a0) == 0x102e6cfau ? 56u : (a0) == 0x102e6d03u ? 57u : (a0) == 0x102e6d0au ? 58u : (a0) == 0x102e6d0du ? 59u : (a0) == 0x102e6d11u ? 60u : (a0) == 0x102e6d1au ? 61u : (a0) == 0x102e6d39u ? 62u : (a0) == 0x102e6d44u ? 63u : (a0) == 0x102e6d63u ? 64u : (a0) == 0x102e6d6eu ? 65u : (a0) == 0x102e6d8du ? 66u : (a0) == 0x102e6d98u ? 67u : (a0) == 0x102e6db7u ? 68u : (a0) == 0x102e6dc2u ? 69u : (a0) == 0x102e6de1u ? 70u : (a0) == 0x102e6decu ? 71u : (a0) == 0x102e6e0bu ? 72u : (a0) == 0x102e6e16u ? 73u : (a0) == 0x102e6e23u ? 74u : (a0) == 0x102e6e29u ? 75u : (a0) == 0x102e6e34u ? 76u : (a0) == 0x102e6e3fu ? 77u : (a0) == 0x102e6e46u ? 78u : (a0) == 0x102e6e4du ? 79u : (a0) == 0x102e6e58u ? 80u : (a0) == 0x102e6e77u ? 81u : (a0) == 0x102e6e82u ? 82u : (a0) == 0x102e6ea1u ? 83u : (a0) == 0x102e6eacu ? 84u : (a0) == 0x102e6ecbu ? 85u : (a0) == 0x102e6ed6u ? 86u : (a0) == 0x102e6ef5u ? 87u : (a0) == 0x102e6f00u ? 88u : (a0) == 0x102e6f1fu ? 89u : (a0) == 0x102e6f2au ? 90u : (a0) == 0x102e6f49u ? 91u : (a0) == 0x102e6f54u ? 92u : (a0) == 0x102e6f5fu ? 93u : (a0) == 0x102e6f66u ? 94u : (a0) == 0x102e6f6bu ? 95u : (a0) == 0x102e6f76u ? 96u : (a0) == 0x102e6f91u ? 97u : (a0) == 0x102e6f99u ? 98u : (a0) == 0x102e6fb4u ? 99u : (a0) == 0x102e6fbcu ? 100u : (a0) == 0x102e6fd7u ? 101u : (a0) == 0x102e6fdfu ? 102u : (a0) == 0x102e6ffau ? 103u : (a0) == 0x102e7002u ? 104u : (a0) == 0x102e7004u ? 105u : (a0) == 0x102e700eu ? 106u : (a0) == 0x102e7014u ? 107u : (a0) == 0x102e701bu ? 108u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10005a40_v6732 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
