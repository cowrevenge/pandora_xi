/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e690b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t CD3DXCodec_Create(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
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
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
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
    uint32_t t70;
    uint32_t t71;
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
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e692cu: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e692c;
    case 0x102e6932u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6932;
    case 0x102e693bu: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e693b;
    case 0x102e6941u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6941;
    case 0x102e694du: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e694d;
    case 0x102e6954u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6954;
    case 0x102e6970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6970;
    case 0x102e697bu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e697b;
    case 0x102e699au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e699a;
    case 0x102e69a5u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e69a5;
    case 0x102e69c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e69c4;
    case 0x102e69cfu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e69cf;
    case 0x102e69eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e69ee;
    case 0x102e69f9u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e69f9;
    case 0x102e6a18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6a18;
    case 0x102e6a23u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6a23;
    case 0x102e6a42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6a42;
    case 0x102e6a4du: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6a4d;
    case 0x102e6a6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6a6c;
    case 0x102e6a77u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6a77;
    case 0x102e6a96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6a96;
    case 0x102e6aa1u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6aa1;
    case 0x102e6ac0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6ac0;
    case 0x102e6acbu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6acb;
    case 0x102e6aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6aea;
    case 0x102e6af5u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6af5;
    case 0x102e6b14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6b14;
    case 0x102e6b1fu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6b1f;
    case 0x102e6b3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6b3e;
    case 0x102e6b49u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6b49;
    case 0x102e6b68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6b68;
    case 0x102e6b73u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6b73;
    case 0x102e6b92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6b92;
    case 0x102e6b9du: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6b9d;
    case 0x102e6ba6u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6ba6;
    case 0x102e6bacu: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6bac;
    case 0x102e6bb5u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6bb5;
    case 0x102e6bbeu: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6bbe;
    case 0x102e6bc5u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6bc5;
    case 0x102e6bc8u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6bc8;
    case 0x102e6bcdu: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6bcd;
    case 0x102e6bd4u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6bd4;
    case 0x102e6bf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6bf3;
    case 0x102e6bfeu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6bfe;
    case 0x102e6c1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6c1d;
    case 0x102e6c28u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6c28;
    case 0x102e6c47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6c47;
    case 0x102e6c52u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6c52;
    case 0x102e6c71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6c71;
    case 0x102e6c7cu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6c7c;
    case 0x102e6c9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6c9b;
    case 0x102e6ca6u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6ca6;
    case 0x102e6cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6cc5;
    case 0x102e6cd0u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6cd0;
    case 0x102e6cefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6cef;
    case 0x102e6cfau: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6cfa;
    case 0x102e6d03u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6d03;
    case 0x102e6d0au: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6d0a;
    case 0x102e6d0du: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6d0d;
    case 0x102e6d11u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6d11;
    case 0x102e6d1au: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6d1a;
    case 0x102e6d39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6d39;
    case 0x102e6d44u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6d44;
    case 0x102e6d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6d63;
    case 0x102e6d6eu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6d6e;
    case 0x102e6d8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6d8d;
    case 0x102e6d98u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6d98;
    case 0x102e6db7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6db7;
    case 0x102e6dc2u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6dc2;
    case 0x102e6de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6de1;
    case 0x102e6decu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6dec;
    case 0x102e6e0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6e0b;
    case 0x102e6e16u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6e16;
    case 0x102e6e23u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6e23;
    case 0x102e6e29u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6e29;
    case 0x102e6e34u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6e34;
    case 0x102e6e3fu: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6e3f;
    case 0x102e6e46u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6e46;
    case 0x102e6e4du: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6e4d;
    case 0x102e6e58u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6e58;
    case 0x102e6e77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6e77;
    case 0x102e6e82u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6e82;
    case 0x102e6ea1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6ea1;
    case 0x102e6eacu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6eac;
    case 0x102e6ecbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6ecb;
    case 0x102e6ed6u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6ed6;
    case 0x102e6ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6ef5;
    case 0x102e6f00u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6f00;
    case 0x102e6f1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6f1f;
    case 0x102e6f2au: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6f2a;
    case 0x102e6f49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6f49;
    case 0x102e6f54u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6f54;
    case 0x102e6f5fu: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6f5f;
    case 0x102e6f66u: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6f66;
    case 0x102e6f6bu: eax = (*out_eax); in_edx = (*out_edx); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6f6b;
    case 0x102e6f76u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6f76;
    case 0x102e6f91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6f91;
    case 0x102e6f99u: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6f99;
    case 0x102e6fb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6fb4;
    case 0x102e6fbcu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6fbc;
    case 0x102e6fd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6fd7;
    case 0x102e6fdfu: eax = (*out_eax); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102e6fdf;
    case 0x102e6ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e6ffa;
    case 0x102e7002u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e7002;
    case 0x102e7004u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e7004;
    case 0x102e700eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e700e;
    case 0x102e7014u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e7014;
    case 0x102e701bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e701b;
    default: break;
    }
E_102e690b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1032849fu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102e6915u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)) > 827611204)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
        edi = arg_0x4;
        loc_10 = t1;
        goto L_102e6e16;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
    edi = arg_0x4;
    zf = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4)) == 0x31545844u;
    loc_10 = t1;
E_102e692c:
    if (zf) goto L_102e6dec;
E_102e6932:
    if ((int32_t)eax > 40) goto L_102e6b9d;
    zf = eax == 0x28u;
E_102e693b:
    if (zf) goto L_102e6b73;
E_102e6941:
    if (eax - 0x14u > 0xeu)
    {
        edx = in_edx;
        esi = 0u;
        loc_4 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_102e701b;
    }
    eax = eax - 0x14u;
E_102e694d:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x102e702bu + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x102e6954u: goto L_102e6954;
    case 0x102e697bu: goto L_102e697b;
    case 0x102e69a5u: goto L_102e69a5;
    case 0x102e69cfu: goto L_102e69cf;
    case 0x102e69f9u: goto L_102e69f9;
    case 0x102e6a23u: goto L_102e6a23;
    case 0x102e6a4du: goto L_102e6a4d;
    case 0x102e6a77u: goto L_102e6a77;
    case 0x102e6aa1u: goto L_102e6aa1;
    case 0x102e6acbu: goto L_102e6acb;
    case 0x102e6af5u: goto L_102e6af5;
    case 0x102e6b1fu: goto L_102e6b1f;
    case 0x102e6b49u: goto L_102e6b49;
    case 0x102e701bu: edx = in_edx; esi = 0u; loc_4 = in_ebp; loc_14 = in_esi; loc_18 = in_edi; goto L_102e701b;
    default: XI_TRAP(0x102e694du, "switch");
    }
    return 0;
L_102e6954: ;
E_102e6954:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t51 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_edx);
    arg_0x4 = (uint32_t)(t51);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (t51 == 0u)
    {
        edx = t52;
        loc_8 = 0u;
        goto L_102e7002;
    }
    eax = t51;
    ecx = t51;
    edx = t52;
E_102e6970:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t53 = (CD3DXCodec_R8G8B8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
    loc_8 = 0u;
L_102e7004: ;
E_102e7004:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    if (eax == 0u)
    {
        esi = eax;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
    else
    {
        esi = eax;
E_102e700e:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) == 0u)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
E_102e7014:
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x18u;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
            t151 = (*out_edx);
            edx = t151;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
    }
L_102e701b: ;
E_102e701b:
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_10));
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_4;
    *out_edx = edx;
    return esi;
L_102e697b: ;
E_102e697b:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t47 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_edx);
    arg_0x4 = (uint32_t)(t47);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    if (t47 == 0u)
    {
        edx = t48;
        loc_8 = 1u;
        goto L_102e7002;
    }
    eax = t47;
    ecx = t47;
    edx = t48;
E_102e699a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t49 = (CD3DXCodec_A8R8G8B8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
    loc_8 = 1u;
    goto L_102e7004;
L_102e69a5: ;
E_102e69a5:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t43 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_edx);
    arg_0x4 = (uint32_t)(t43);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    if (t43 == 0u)
    {
        edx = t44;
        loc_8 = 2u;
        goto L_102e7002;
    }
    eax = t43;
    ecx = t43;
    edx = t44;
E_102e69c4:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t45 = (CD3DXCodec_X8R8G8B8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    loc_8 = 2u;
    goto L_102e7004;
L_102e69cf: ;
E_102e69cf:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t39 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_edx);
    arg_0x4 = (uint32_t)(t39);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(3u));
    if (t39 == 0u)
    {
        edx = t40;
        loc_8 = 3u;
        goto L_102e7002;
    }
    eax = t39;
    ecx = t39;
    edx = t40;
E_102e69ee:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t41 = (CD3DXCodec_R5G6B5_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    loc_8 = 3u;
    goto L_102e7004;
L_102e69f9: ;
E_102e69f9:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t35 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_edx);
    arg_0x4 = (uint32_t)(t35);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(4u));
    if (t35 == 0u)
    {
        edx = t36;
        loc_8 = 4u;
        goto L_102e7002;
    }
    eax = t35;
    ecx = t35;
    edx = t36;
E_102e6a18:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t37 = (CD3DXCodec_X1R5G5B5_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t38 = (*out_edx);
    eax = t37;
    edx = t38;
    loc_8 = 4u;
    goto L_102e7004;
L_102e6a23: ;
E_102e6a23:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t31 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    arg_0x4 = (uint32_t)(t31);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(5u));
    if (t31 == 0u)
    {
        edx = t32;
        loc_8 = 5u;
        goto L_102e7002;
    }
    eax = t31;
    ecx = t31;
    edx = t32;
E_102e6a42:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t33 = (CD3DXCodec_A1R5G5B5_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
    loc_8 = 5u;
    goto L_102e7004;
L_102e6a4d: ;
E_102e6a4d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t27 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    arg_0x4 = (uint32_t)(t27);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(6u));
    if (t27 == 0u)
    {
        edx = t28;
        loc_8 = 6u;
        goto L_102e7002;
    }
    eax = t27;
    ecx = t27;
    edx = t28;
E_102e6a6c:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t29 = (CD3DXCodec_A4R4G4B4_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    loc_8 = 6u;
    goto L_102e7004;
L_102e6a77: ;
E_102e6a77:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t23 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    arg_0x4 = (uint32_t)(t23);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(7u));
    if (t23 == 0u)
    {
        edx = t24;
        loc_8 = 7u;
        goto L_102e7002;
    }
    eax = t23;
    ecx = t23;
    edx = t24;
E_102e6a96:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t25 = (CD3DXCodec_R3G3B2_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
    loc_8 = 7u;
    goto L_102e7004;
L_102e6aa1: ;
E_102e6aa1:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t19 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    arg_0x4 = (uint32_t)(t19);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(8u));
    if (t19 == 0u)
    {
        edx = t20;
        loc_8 = 8u;
        goto L_102e7002;
    }
    eax = t19;
    ecx = t19;
    edx = t20;
E_102e6ac0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t21 = (CD3DXCodec_A8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    loc_8 = 8u;
    goto L_102e7004;
L_102e6acb: ;
E_102e6acb:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t15 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    arg_0x4 = (uint32_t)(t15);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(9u));
    if (t15 == 0u)
    {
        edx = t16;
        loc_8 = 9u;
        goto L_102e7002;
    }
    eax = t15;
    ecx = t15;
    edx = t16;
E_102e6aea:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t17 = (CD3DXCodec_A8R3G3B2_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    loc_8 = 9u;
    goto L_102e7004;
L_102e6af5: ;
E_102e6af5:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t11 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_edx);
    arg_0x4 = (uint32_t)(t11);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xau));
    if (t11 == 0u)
    {
        edx = t12;
        loc_8 = 0xau;
        goto L_102e7002;
    }
    eax = t11;
    ecx = t11;
    edx = t12;
E_102e6b14:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t13 = (CD3DXCodec_X4R4G4B4_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    loc_8 = 0xau;
    goto L_102e7004;
L_102e6b1f: ;
E_102e6b1f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t7 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    arg_0x4 = (uint32_t)(t7);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xbu));
    if (t7 == 0u)
    {
        edx = t8;
        loc_8 = 0xbu;
        goto L_102e7002;
    }
    eax = t7;
    ecx = t7;
    edx = t8;
E_102e6b3e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t9 = (CD3DXCodec_A2B10G10R10_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    loc_8 = 0xbu;
    goto L_102e7004;
L_102e6b49: ;
E_102e6b49:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t3 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    arg_0x4 = (uint32_t)(t3);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xcu));
    if (t3 == 0u)
    {
        edx = t4;
        loc_8 = 0xcu;
        goto L_102e7002;
    }
    eax = t3;
    ecx = t3;
    edx = t4;
E_102e6b68:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t5 = (CD3DXCodec_G16R16_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    loc_8 = 0xcu;
    goto L_102e7004;
L_102e6b73: ;
E_102e6b73:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t55 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_edx);
    arg_0x4 = (uint32_t)(t55);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xdu));
    if (t55 == 0u)
    {
        edx = t56;
        loc_8 = 0xdu;
        goto L_102e7002;
    }
    eax = t55;
    ecx = t55;
    edx = t56;
E_102e6b92:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t57 = (CD3DXCodec_A8P8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
    loc_8 = 0xdu;
    goto L_102e7004;
L_102e6b9d: ;
E_102e6b9d:
    if ((int32_t)eax > 62) goto L_102e6cfa;
    zf = eax == 0x3eu;
E_102e6ba6:
    if (zf) goto L_102e6cd0;
E_102e6bac:
    if (eax == 0x29u)
    {
        eax = eax - 0x29u;
        goto L_102e6ca6;
    }
    eax = eax - 0x29u;
E_102e6bb5:
    if (eax == 9u)
    {
        eax = eax - 9u;
        goto L_102e6c7c;
    }
    eax = eax - 9u;
E_102e6bbe:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102e6c52;
    }
    eax = eax - 1u;
E_102e6bc5:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102e6c28;
    }
    eax = eax - 1u;
E_102e6bc8:
    if (eax == 8u)
    {
        eax = eax - 8u;
        goto L_102e6bfe;
    }
    eax = eax - 8u;
E_102e6bcd:
    if (eax != 1u)
    {
        edx = in_edx;
        esi = 0u;
        loc_4 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_102e701b;
    }
    eax = eax - 1u;
E_102e6bd4:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t59 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    arg_0x4 = (uint32_t)(t59);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x13u));
    if (t59 == 0u)
    {
        edx = t60;
        loc_8 = 0x13u;
        goto L_102e7002;
    }
    eax = t59;
    ecx = t59;
    edx = t60;
E_102e6bf3:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t61 = (CD3DXCodec_L6V5U5_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
    loc_8 = 0x13u;
    goto L_102e7004;
L_102e6bfe: ;
E_102e6bfe:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t63 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_edx);
    arg_0x4 = (uint32_t)(t63);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x12u));
    if (t63 == 0u)
    {
        edx = t64;
        loc_8 = 0x12u;
        goto L_102e7002;
    }
    eax = t63;
    ecx = t63;
    edx = t64;
E_102e6c1d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t65 = (CD3DXCodec_V8U8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
    loc_8 = 0x12u;
    goto L_102e7004;
L_102e6c28: ;
E_102e6c28:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t67 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t68 = (*out_edx);
    arg_0x4 = (uint32_t)(t67);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x11u));
    if (t67 == 0u)
    {
        edx = t68;
        loc_8 = 0x11u;
        goto L_102e7002;
    }
    eax = t67;
    ecx = t67;
    edx = t68;
E_102e6c47:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t69 = (CD3DXCodec_A4L4_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t70 = (*out_edx);
    eax = t69;
    edx = t70;
    loc_8 = 0x11u;
    goto L_102e7004;
L_102e6c52: ;
E_102e6c52:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t71 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t72 = (*out_edx);
    arg_0x4 = (uint32_t)(t71);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    if (t71 == 0u)
    {
        edx = t72;
        loc_8 = 0x10u;
        goto L_102e7002;
    }
    eax = t71;
    ecx = t71;
    edx = t72;
E_102e6c71:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t73 = (CD3DXCodec_A8L8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
    loc_8 = 0x10u;
    goto L_102e7004;
L_102e6c7c: ;
E_102e6c7c:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t75 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t76 = (*out_edx);
    arg_0x4 = (uint32_t)(t75);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfu));
    if (t75 == 0u)
    {
        edx = t76;
        loc_8 = 0xfu;
        goto L_102e7002;
    }
    eax = t75;
    ecx = t75;
    edx = t76;
E_102e6c9b:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t77 = (CD3DXCodec_L8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t78 = (*out_edx);
    eax = t77;
    edx = t78;
    loc_8 = 0xfu;
    goto L_102e7004;
L_102e6ca6: ;
E_102e6ca6:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t79 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t80 = (*out_edx);
    arg_0x4 = (uint32_t)(t79);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xeu));
    if (t79 == 0u)
    {
        edx = t80;
        loc_8 = 0xeu;
        goto L_102e7002;
    }
    eax = t79;
    ecx = t79;
    edx = t80;
E_102e6cc5:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t81 = (CD3DXCodec_P8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
    loc_8 = 0xeu;
    goto L_102e7004;
L_102e6cd0: ;
E_102e6cd0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t83 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t84 = (*out_edx);
    arg_0x4 = (uint32_t)(t83);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x14u));
    if (t83 == 0u)
    {
        edx = t84;
        loc_8 = 0x14u;
        goto L_102e7002;
    }
    eax = t83;
    ecx = t83;
    edx = t84;
E_102e6cef:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t85 = (CD3DXCodec_X8L8V8U8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
    loc_8 = 0x14u;
    goto L_102e7004;
L_102e6cfa: ;
E_102e6cfa:
    if (eax == 0x3fu)
    {
        eax = eax - 0x3fu;
        goto L_102e6dc2;
    }
    eax = eax - 0x3fu;
E_102e6d03:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102e6d98;
    }
    eax = eax - 1u;
E_102e6d0a:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102e6d6e;
    }
    eax = eax - 1u;
E_102e6d0d:
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_102e6d44;
    }
    eax = eax - 2u;
E_102e6d11:
    if (eax != 3u)
    {
        edx = in_edx;
        esi = 0u;
        loc_4 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_102e701b;
    }
    eax = eax - 3u;
E_102e6d1a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t87 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t88 = (*out_edx);
    arg_0x4 = (uint32_t)(t87);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x19u));
    if (t87 == 0u)
    {
        edx = t88;
        loc_8 = 0x19u;
        goto L_102e7002;
    }
    eax = t87;
    ecx = t87;
    edx = t88;
E_102e6d39:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t89 = (CD3DXCodec_D16_LOCKABLE_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
    loc_8 = 0x19u;
    goto L_102e7004;
L_102e6d44: ;
E_102e6d44:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t91 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t92 = (*out_edx);
    arg_0x4 = (uint32_t)(t91);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x18u));
    if (t91 == 0u)
    {
        edx = t92;
        loc_8 = 0x18u;
        goto L_102e7002;
    }
    eax = t91;
    ecx = t91;
    edx = t92;
E_102e6d63:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t93 = (CD3DXCodec_A2W10V10U10_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
    loc_8 = 0x18u;
    goto L_102e7004;
L_102e6d6e: ;
E_102e6d6e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t95 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t96 = (*out_edx);
    arg_0x4 = (uint32_t)(t95);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x17u));
    if (t95 == 0u)
    {
        edx = t96;
        loc_8 = 0x17u;
        goto L_102e7002;
    }
    eax = t95;
    ecx = t95;
    edx = t96;
E_102e6d8d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t97 = (CD3DXCodec_W11V11U10_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t98 = (*out_edx);
    eax = t97;
    edx = t98;
    loc_8 = 0x17u;
    goto L_102e7004;
L_102e6d98: ;
E_102e6d98:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t99 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t100 = (*out_edx);
    arg_0x4 = (uint32_t)(t99);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x16u));
    if (t99 == 0u)
    {
        edx = t100;
        loc_8 = 0x16u;
        goto L_102e7002;
    }
    eax = t99;
    ecx = t99;
    edx = t100;
E_102e6db7:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t101 = (CD3DXCodec_V16U16_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
    loc_8 = 0x16u;
    goto L_102e7004;
L_102e6dc2: ;
E_102e6dc2:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t103 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t104 = (*out_edx);
    arg_0x4 = (uint32_t)(t103);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x15u));
    if (t103 == 0u)
    {
        edx = t104;
        loc_8 = 0x15u;
        goto L_102e7002;
    }
    eax = t103;
    ecx = t103;
    edx = t104;
E_102e6de1:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t105 = (CD3DXCodec_Q8W8V8U8_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t106 = (*out_edx);
    eax = t105;
    edx = t106;
    loc_8 = 0x15u;
    goto L_102e7004;
L_102e6dec: ;
E_102e6dec:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10c4u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t107 = Allocator_Generic(0x10c4u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t108 = (*out_edx);
    arg_0x4 = (uint32_t)(t107);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x20u));
    if (t107 == 0u)
    {
        edx = t108;
        loc_8 = 0x20u;
        goto L_102e7002;
    }
    eax = t107;
    ecx = t107;
    edx = t108;
E_102e6e0b:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t109 = (CD3DXCodec_DXT1_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t110 = (*out_edx);
    eax = t109;
    edx = t110;
    loc_8 = 0x20u;
    goto L_102e7004;
L_102e6e16: ;
E_102e6e16:
    if ((int32_t)eax > 909200416) goto L_102e6f54;
    zf = eax == 0x36314c20u;
E_102e6e23:
    if (zf) goto L_102e6f2a;
E_102e6e29:
    if (eax == 0x32545844u) goto L_102e6f00;
E_102e6e34:
    if (eax == 0x32595559u) goto L_102e6ed6;
E_102e6e3f:
    if (eax == 0x33545844u) goto L_102e6eac;
E_102e6e46:
    if (eax == 0x34545844u) goto L_102e6e82;
E_102e6e4d:
    if (eax != 0x35545844u)
    {
        edx = in_edx;
        esi = 0u;
        loc_4 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_102e701b;
    }
E_102e6e58:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10c4u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t111 = Allocator_Generic(0x10c4u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t112 = (*out_edx);
    arg_0x4 = (uint32_t)(t111);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x24u));
    if (t111 == 0u)
    {
        edx = t112;
        loc_8 = 0x24u;
        goto L_102e7002;
    }
    eax = t111;
    ecx = t111;
    edx = t112;
E_102e6e77:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t113 = (CD3DXCodec_DXT5_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t114 = (*out_edx);
    eax = t113;
    edx = t114;
    loc_8 = 0x24u;
    goto L_102e7004;
L_102e6e82: ;
E_102e6e82:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10c4u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t115 = Allocator_Generic(0x10c4u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t116 = (*out_edx);
    arg_0x4 = (uint32_t)(t115);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x23u));
    if (t115 == 0u)
    {
        edx = t116;
        loc_8 = 0x23u;
        goto L_102e7002;
    }
    eax = t115;
    ecx = t115;
    edx = t116;
E_102e6ea1:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t117 = (CD3DXCodec_DXT4_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
    loc_8 = 0x23u;
    goto L_102e7004;
L_102e6eac: ;
E_102e6eac:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10c4u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t119 = Allocator_Generic(0x10c4u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t120 = (*out_edx);
    arg_0x4 = (uint32_t)(t119);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x22u));
    if (t119 == 0u)
    {
        edx = t120;
        loc_8 = 0x22u;
        goto L_102e7002;
    }
    eax = t119;
    ecx = t119;
    edx = t120;
E_102e6ecb:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t121 = (CD3DXCodec_DXT3_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
    loc_8 = 0x22u;
    goto L_102e7004;
L_102e6ed6: ;
E_102e6ed6:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x109cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t123 = Allocator_Generic(0x109cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t124 = (*out_edx);
    arg_0x4 = (uint32_t)(t123);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1fu));
    if (t123 == 0u)
    {
        edx = t124;
        loc_8 = 0x1fu;
        goto L_102e7002;
    }
    eax = t123;
    ecx = t123;
    edx = t124;
E_102e6ef5:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t125 = (CD3DXCodec_YUY2_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t126 = (*out_edx);
    eax = t125;
    edx = t126;
    loc_8 = 0x1fu;
    goto L_102e7004;
L_102e6f00: ;
E_102e6f00:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x10c4u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t127 = Allocator_Generic(0x10c4u, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t128 = (*out_edx);
    arg_0x4 = (uint32_t)(t127);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x21u));
    if (t127 == 0u)
    {
        edx = t128;
        loc_8 = 0x21u;
        goto L_102e7002;
    }
    eax = t127;
    ecx = t127;
    edx = t128;
E_102e6f1f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t129 = (CD3DXCodec_DXT2_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t130 = (*out_edx);
    eax = t129;
    edx = t130;
    loc_8 = 0x21u;
    goto L_102e7004;
L_102e6f2a: ;
E_102e6f2a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t131 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t132 = (*out_edx);
    arg_0x4 = (uint32_t)(t131);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1au));
    if (t131 == 0u)
    {
        edx = t132;
        loc_8 = 0x1au;
        goto L_102e7002;
    }
    eax = t131;
    ecx = t131;
    edx = t132;
E_102e6f49:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t133 = (CD3DXCodec_D3DX_L16_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t134 = (*out_edx);
    eax = t133;
    edx = t134;
    loc_8 = 0x1au;
    goto L_102e7004;
L_102e6f54: ;
E_102e6f54:
    if (eax == 0x36314c41u)
    {
        eax = eax - 0x36314c41u;
        goto L_102e6fdf;
    }
    eax = eax - 0x36314c41u;
E_102e6f5f:
    if (eax == 0x5dfu)
    {
        eax = eax - 0x5dfu;
        goto L_102e6fbc;
    }
    eax = eax - 0x5dfu;
E_102e6f66:
    if (eax == 0x21u)
    {
        eax = eax - 0x21u;
        goto L_102e6f99;
    }
    eax = eax - 0x21u;
E_102e6f6b:
    if (eax != 0x23250714u)
    {
        edx = in_edx;
        esi = 0u;
        loc_4 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_102e701b;
    }
    eax = eax - 0x23250714u;
E_102e6f76:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x109cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t135 = Allocator_Generic(0x109cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t136 = (*out_edx);
    arg_0x4 = (uint32_t)(t135);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1eu));
    if (t135 == 0u)
    {
        edx = t136;
        loc_8 = 0x1eu;
        goto L_102e7002;
    }
    eax = t135;
    ecx = t135;
    edx = t136;
E_102e6f91:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t137 = (CD3DXCodec_UYVY_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t138 = (*out_edx);
    eax = t137;
    edx = t138;
    loc_8 = 0x1eu;
    goto L_102e7004;
L_102e6f99: ;
E_102e6f99:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t139 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t140 = (*out_edx);
    arg_0x4 = (uint32_t)(t139);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1du));
    if (t139 == 0u)
    {
        edx = t140;
        loc_8 = 0x1du;
        goto L_102e7002;
    }
    eax = t139;
    ecx = t139;
    edx = t140;
E_102e6fb4:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t141 = (CD3DXCodec_D3DX_A16R16G16B16_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
    loc_8 = 0x1du;
    goto L_102e7004;
L_102e6fbc: ;
E_102e6fbc:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t143 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t144 = (*out_edx);
    arg_0x4 = (uint32_t)(t143);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1cu));
    if (t143 == 0u)
    {
        edx = t144;
        loc_8 = 0x1cu;
        goto L_102e7002;
    }
    eax = t143;
    ecx = t143;
    edx = t144;
E_102e6fd7:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t145 = (CD3DXCodec_D3DX_R16G16B16_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t146 = (*out_edx);
    eax = t145;
    edx = t146;
    loc_8 = 0x1cu;
    goto L_102e7004;
L_102e6fdf: ;
E_102e6fdf:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x106cu));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t147 = Allocator_Generic(0x106cu, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t148 = (*out_edx);
    arg_0x4 = (uint32_t)(t147);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1bu));
    if (t147 == 0u)
    {
        edx = t148;
        loc_8 = 0x1bu;
        goto L_102e7002;
    }
    eax = t147;
    ecx = t147;
    edx = t148;
E_102e6ffa:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t149 = (CD3DXCodec_D3DX_A16L16_ctor(ecx, edi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t150 = (*out_edx);
    eax = t149;
    edx = t150;
    loc_8 = 0x1bu;
    goto L_102e7004;
L_102e7002: ;
E_102e7002:
    eax = 0u;
    goto L_102e7004;
    return eax;
}
