/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d53aa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CreateTextureFromFileInMemoryEx_102d53aa.h"
#include "CD3DXImage_Load_102dd405.h"
#include "CD3DXImage_ctor_102daff3.h"
#include "CD3DXImage_dtor_102db00c.h"
#include "CheckTextureRequirements_102d2c36.h"
#include "D3DXFilterTexture_102d4c17.h"
#include "D3DXFindClosestDeviceFormat_102d272d.h"
#include "D3DXFindClosestExternalFormat_102d280f.h"
#include "D3DXGetFormatInfo_102d2626.h"
#include "D3DXLoadSurfaceFromMemory_102d2888.h"
#include "D3DXLoadVolumeFromMemory_102d2a73.h"

uint32_t CreateTextureFromFileInMemoryEx(uint32_t pnx_entry, uint32_t arg7, uint32_t arg8, uint32_t arg10, uint32_t arg14, uint32_t arg15, uint32_t arg1, uint32_t arg17, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x24, uint32_t arg_0x2c, uint32_t arg_0x30, uint32_t arg_0x34, uint32_t arg_0x36, uint32_t arg_0x40, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1360];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1320;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_4d4;
    uint32_t loc_4d8;
    uint32_t loc_4dc;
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
    uint32_t t14;
    uint32_t t15;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x102d53e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1244)); in_esi = xi_ld32(pnx_sp0 + (-1240)); in_ebx = xi_ld32(pnx_sp0 + (-1236)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1236)); *out_edi = xi_ld32(pnx_sp0 + (-1244)); *out_esi = xi_ld32(pnx_sp0 + (-1240)); goto E_102d53e4;
    case 0x102d53eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-1244)); in_esi = xi_ld32(pnx_sp0 + (-1240)); in_ebx = xi_ld32(pnx_sp0 + (-1236)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1236)); *out_edi = xi_ld32(pnx_sp0 + (-1244)); *out_esi = xi_ld32(pnx_sp0 + (-1240)); goto E_102d53ee;
    case 0x102d53f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-1244)); in_esi = xi_ld32(pnx_sp0 + (-1240)); in_ebx = xi_ld32(pnx_sp0 + (-1236)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1236)); *out_edi = xi_ld32(pnx_sp0 + (-1244)); *out_esi = xi_ld32(pnx_sp0 + (-1240)); goto E_102d53f3;
    case 0x102d53f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-1244)); in_esi = xi_ld32(pnx_sp0 + (-1240)); in_ebx = xi_ld32(pnx_sp0 + (-1236)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1236)); *out_edi = xi_ld32(pnx_sp0 + (-1244)); *out_esi = xi_ld32(pnx_sp0 + (-1240)); goto E_102d53f8;
    case 0x102d53fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-1244)); in_esi = xi_ld32(pnx_sp0 + (-1240)); in_ebx = xi_ld32(pnx_sp0 + (-1236)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1236)); *out_edi = xi_ld32(pnx_sp0 + (-1244)); *out_esi = xi_ld32(pnx_sp0 + (-1240)); goto E_102d53fd;
    case 0x102d5401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-1244)); in_esi = xi_ld32(pnx_sp0 + (-1240)); in_ebx = xi_ld32(pnx_sp0 + (-1236)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1236)); *out_edi = xi_ld32(pnx_sp0 + (-1244)); *out_esi = xi_ld32(pnx_sp0 + (-1240)); goto E_102d5401;
    case 0x102d5406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-1244)); in_esi = xi_ld32(pnx_sp0 + (-1240)); in_ebx = xi_ld32(pnx_sp0 + (-1236)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1236)); *out_edi = xi_ld32(pnx_sp0 + (-1244)); *out_esi = xi_ld32(pnx_sp0 + (-1240)); goto E_102d5406;
    case 0x102d540cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-1244)); in_esi = xi_ld32(pnx_sp0 + (-1240)); in_ebx = xi_ld32(pnx_sp0 + (-1236)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1236)); *out_edi = xi_ld32(pnx_sp0 + (-1244)); *out_esi = xi_ld32(pnx_sp0 + (-1240)); goto E_102d540c;
    case 0x102d5424u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102d5424;
    case 0x102d542bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d542b;
    case 0x102d5430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d5430;
    case 0x102d5436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102d5436;
    case 0x102d5441u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5441;
    case 0x102d5447u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5447;
    case 0x102d544bu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d544b;
    case 0x102d5456u: eax = (*out_eax); edx = (*out_edx); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5456;
    case 0x102d545du: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d545d;
    case 0x102d5467u: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5467;
    case 0x102d546du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d546d;
    case 0x102d5477u: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5477;
    case 0x102d547cu: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d547c;
    case 0x102d5481u: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5481;
    case 0x102d5487u: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5487;
    case 0x102d548cu: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d548c;
    case 0x102d5491u: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5491;
    case 0x102d5497u: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5497;
    case 0x102d549cu: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d549c;
    case 0x102d54a1u: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54a1;
    case 0x102d54a7u: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54a7;
    case 0x102d54acu: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54ac;
    case 0x102d54b3u: eax = (*out_eax); edx = (*out_edx); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54b3;
    case 0x102d54b8u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54b8;
    case 0x102d54bbu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54bb;
    case 0x102d54c0u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54c0;
    case 0x102d54cbu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54cb;
    case 0x102d54d1u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54d1;
    case 0x102d54deu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54de;
    case 0x102d54e5u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54e5;
    case 0x102d54e8u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54e8;
    case 0x102d54f1u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54f1;
    case 0x102d54fcu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d54fc;
    case 0x102d550au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102d550a;
    case 0x102d550fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102d550f;
    case 0x102d5514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102d5514;
    case 0x102d5519u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102d5519;
    case 0x102d5552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102d5552;
    case 0x102d5558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5558;
    case 0x102d556au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102d556a;
    case 0x102d556fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102d556f;
    case 0x102d5576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5576;
    case 0x102d5580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5580;
    case 0x102d55abu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d55ab;
    case 0x102d55cbu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d55cb;
    case 0x102d55d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d55d2;
    case 0x102d55e4u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d55e4;
    case 0x102d55ebu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d55eb;
    case 0x102d55f7u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d55f7;
    case 0x102d55fdu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d55fd;
    case 0x102d5603u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5603;
    case 0x102d560cu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d560c;
    case 0x102d5616u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5616;
    case 0x102d561bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d561b;
    case 0x102d561du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d561d;
    case 0x102d5624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5624;
    case 0x102d5629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5629;
    case 0x102d5636u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5636;
    case 0x102d5639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d5639;
    case 0x102d566bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d566b;
    case 0x102d5679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d5679;
    case 0x102d567cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d567c;
    case 0x102d567fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d567f;
    case 0x102d5699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d5699;
    case 0x102d56b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d56b9;
    case 0x102d56d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d56d4;
    case 0x102d56d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d56d6;
    case 0x102d56deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d56de;
    case 0x102d56e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d56e4;
    case 0x102d56ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d56ec;
    case 0x102d56efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d56ef;
    case 0x102d56f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d56f2;
    case 0x102d570au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d570a;
    case 0x102d5728u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d5728;
    case 0x102d5741u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d5741;
    case 0x102d5743u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d5743;
    case 0x102d574bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d574b;
    case 0x102d5750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d5750;
    case 0x102d5753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102d5753;
    case 0x102d576au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d576a;
    case 0x102d5778u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5778;
    case 0x102d5784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5784;
    case 0x102d578cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d578c;
    case 0x102d578fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d578f;
    case 0x102d5792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5792;
    case 0x102d57a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d57a4;
    case 0x102d57a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d57a9;
    case 0x102d57acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d57ac;
    case 0x102d57b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102d57b6;
    case 0x102d57b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d57b8;
    case 0x102d57c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d57c0;
    case 0x102d57c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d57c8;
    case 0x102d57cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d57cb;
    case 0x102d57ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d57ce;
    case 0x102d57f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102d57f4;
    case 0x102d57f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d57f6;
    case 0x102d57feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d57fe;
    case 0x102d5805u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5805;
    case 0x102d580fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d580f;
    case 0x102d5816u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5816;
    case 0x102d5820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5820;
    case 0x102d582bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d582b;
    case 0x102d5833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5833;
    case 0x102d585eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d585e;
    case 0x102d5868u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5868;
    case 0x102d5874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5874;
    case 0x102d587cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d587c;
    case 0x102d587fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d587f;
    case 0x102d5882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5882;
    case 0x102d5894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5894;
    case 0x102d5899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5899;
    case 0x102d589cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d589c;
    case 0x102d58a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102d58a6;
    case 0x102d58a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d58a8;
    case 0x102d58b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d58b0;
    case 0x102d58b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d58b8;
    case 0x102d58bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d58bf;
    case 0x102d58c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d58c2;
    case 0x102d58e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102d58e8;
    case 0x102d58eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d58ea;
    case 0x102d58f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d58f2;
    case 0x102d58f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d58f9;
    case 0x102d5903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5903;
    case 0x102d590au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d590a;
    case 0x102d5914u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5914;
    case 0x102d5923u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5923;
    case 0x102d593bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d593b;
    case 0x102d5941u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5941;
    case 0x102d5949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5949;
    case 0x102d5964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5964;
    case 0x102d596au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d596a;
    case 0x102d597fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d597f;
    case 0x102d598du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d598d;
    case 0x102d5996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d5996;
    case 0x102d599fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d599f;
    case 0x102d59a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d59a6;
    case 0x102d59afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d59af;
    case 0x102d59b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d59b6;
    case 0x102d59bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d59bf;
    case 0x102d59c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d59c6;
    case 0x102d59cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4dc = xi_ld32(pnx_sp0 + (-1244)); loc_4d8 = xi_ld32(pnx_sp0 + (-1240)); loc_4d4 = xi_ld32(pnx_sp0 + (-1236)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102d59cf;
    case 0x102d59efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102d59ef;
    default: break;
    }
E_102d53aa:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10328161u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102d53b4u));
    xi_st32(pnx_sp0 + (-1236), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1240), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1244), (uint32_t)(in_edi));
    *out_eax = 0x102d53b4u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1292), xi_ld32(pnx_sp0 + (-1244)));
    t2 = (CD3DXImage_ctor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    if (arg1 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_102d53ee;
    }
    eax = t2;
    edx = t3;
L_102d53e4: ;
E_102d53e4:
    ebx = 0u;
    edi = 0x8876086cu;
    loc_4 = in_ebp;
    loc_8 = 0u;
    loc_4d4 = in_ebx;
    loc_4d8 = in_esi;
    loc_4dc = in_edi;
L_102d59cf: ;
E_102d59cf:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    *out_ebx = ebx;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    (CD3DXImage_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t127 = xi_ld32(pnx_sp0 + (-16));
    t128 = xi_ld32(pnx_sp0 + (-1236));
    t129 = xi_ld32(pnx_sp0 + (-1240));
    t130 = xi_ld32(pnx_sp0 + (-1244));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t127));
    *out_ebx = t128;
    *out_esi = t129;
    *out_edi = t130;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return edi;
L_102d53ee: ;
E_102d53ee:
    if (arg2 == 0u) goto L_102d53e4;
E_102d53f3:
    if (arg3 == 0u) goto L_102d53e4;
E_102d53f8:
    if (arg17 == 0u) goto L_102d53e4;
E_102d53fd:
    if (arg14 != 0u)
    {
        esi = arg14;
    }
    else
    {
E_102d5401:
        if (arg_0x40 != 0xffffffffu)
        {
            esi = arg14;
        }
        else
        {
E_102d5406:
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-208));
        }
    }
E_102d540c:
    xi_st32(pnx_sp0 + (-1248), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)(arg2));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t4 = CD3DXImage_Load(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))), arg2, arg3, esi, 1u, in_df, eax, in_ebp, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), edi, edx, esi, in_fswx, in_zf, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    if ((int32_t)t4 >= 0)
    {
        edx = t5;
E_102d542b:
        if (arg_0x40 == 0xffffffffu)
        {
E_102d5430:
            t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
            arg_0x40 = (uint32_t)(t6);
        }
E_102d5436:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        eax = xi_ld32(pnx_sp0 + (-68));
        loc_28 = 1u;
L_102d5447: ;
E_102d5447:
        if (eax != 0u) goto L_102d5441;
E_102d544b:
        xi_st32(pnx_sp0 + (-1248), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        if (arg_0x40 != 5u)
        {
            loc_2c = 1u;
            goto L_102d5477;
        }
E_102d5456:
        if (xi_ld32(pnx_sp0 + (-64)) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-64));
            goto L_102d546d;
        }
        eax = xi_ld32(pnx_sp0 + (-64));
        loc_2c = 1u;
L_102d545d: ;
E_102d545d:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c + 1u));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (80)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (80));
            loc_2c = loc_2c + 1u;
            goto L_102d545d;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (80));
        loc_2c = loc_2c + 1u;
E_102d5467:
        if (loc_2c == 6u) goto L_102d5477;
L_102d546d: ;
E_102d546d:
        ebx = 0u;
        edi = 0x80004005u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_4d4 = xi_ld32(pnx_sp0 + (-1236));
        loc_4d8 = xi_ld32(pnx_sp0 + (-1240));
        loc_4dc = xi_ld32(pnx_sp0 + (-1244));
    }
    else
    {
        eax = t4;
        edx = t5;
E_102d5424:
        ebx = 0u;
        edi = eax;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_4d4 = xi_ld32(pnx_sp0 + (-1236));
        loc_4d8 = xi_ld32(pnx_sp0 + (-1240));
        loc_4dc = xi_ld32(pnx_sp0 + (-1244));
    }
    goto L_102d59cf;
L_102d5441: ;
E_102d5441:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 + 1u));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (76));
    loc_28 = loc_28 + 1u;
    goto L_102d5447;
L_102d5477: ;
E_102d5477:
    if (arg_0x10 == 0u) goto L_102d5481;
E_102d547c:
    if (arg_0x10 != 0xffffffffu) goto L_102d5487;
L_102d5481: ;
E_102d5481:
    t7 = xi_ld32(pnx_sp0 + (-132));
    arg_0x10 = (uint32_t)(t7);
    eax = t7;
L_102d5487: ;
E_102d5487:
    if (arg_0x14 == 0u) goto L_102d5491;
E_102d548c:
    if (arg_0x14 != 0xffffffffu) goto L_102d5497;
L_102d5491: ;
E_102d5491:
    t8 = xi_ld32(pnx_sp0 + (-128));
    arg_0x14 = (uint32_t)(t8);
    eax = t8;
L_102d5497: ;
E_102d5497:
    if (arg_0x18 == 0u) goto L_102d54a1;
E_102d549c:
    if (arg_0x18 != 0xffffffffu) goto L_102d54a7;
L_102d54a1: ;
E_102d54a1:
    t9 = xi_ld32(pnx_sp0 + (-124));
    arg_0x18 = (uint32_t)(t9);
    eax = t9;
L_102d54a7: ;
E_102d54a7:
    if (arg_0x2c == 0xffffffffu)
    {
E_102d54ac:
        arg_0x2c = (uint32_t)(0x80004u);
    }
E_102d54b3:
    if (arg_0x30 == 0xffffffffu)
    {
E_102d54b8:
        arg_0x30 = (uint32_t)(5u);
    }
E_102d54bb:
    if (arg_0x40 == 5u)
    {
E_102d54c0:
        arg_0x2c = (uint32_t)(arg_0x2c | 0x70000u);
        arg_0x30 = (uint32_t)(arg_0x30 | 0x70000u);
        eax = 0x70000u;
    }
E_102d54cb:
    if (arg_0x2c == 1u) goto L_102d54e5;
E_102d54d1:
    if ((uint8_t)arg_0x30 == 2u)
    {
        eax = (uint8_t)arg_0x30;
        goto L_102d54e5;
    }
    eax = (uint8_t)arg_0x30;
E_102d54de:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    if (eax != 5u)
    {
        loc_34 = 0u;
        goto L_102d54e8;
    }
L_102d54e5: ;
E_102d54e5:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    loc_34 = 1u;
L_102d54e8: ;
E_102d54e8:
    if (arg_0x24 == 0u)
    {
E_102d54f1:
        if (arg_0x34 == 0u)
        {
            ecx = 1u;
            esi = xi_ld32(pnx_sp0 + (-144));
        }
        else
        {
            esi = xi_ld32(pnx_sp0 + (-144));
E_102d54fc:
            xi_st32(pnx_sp0 + (-1248), (uint32_t)(esi));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
            t10 = D3DXGetFormatInfo(esi, edx, (uint32_t *)(uintptr_t)(out_edx));
            t11 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t10) + (4)) == 0u)
            {
                eax = t10;
                ecx = xi_ld32(XI_PTR(unsigned char *, t10) + (4));
                edx = t11;
                goto L_102d5514;
            }
            eax = t10;
            ecx = xi_ld32(XI_PTR(unsigned char *, t10) + (4));
            edx = t11;
E_102d550a:
            if (ecx == 1u) goto L_102d5514;
E_102d550f:
            if (ecx != 2u)
            {
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                goto L_102d5558;
            }
L_102d5514: ;
E_102d5514:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) != 0u)
            {
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
            else
            {
E_102d5519:
                xi_st32(pnx_sp0 + (-1248), (uint32_t)(9u));
                xi_st32(pnx_sp0 + (-1248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180))));
                t12 = arg_0x40;
                xi_st32(pnx_sp0 + (-1252), (uint32_t)(t12));
                xi_st32(pnx_sp0 + (-1256), (uint32_t)(arg8));
                esi = eax;
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180));
                ecx = 9u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st32(pnx_sp0 + (-1260), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-164), (uint32_t)(1u));
                *out_ebx = 0u;
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180));
                xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
                t13 = D3DXFindClosestDeviceFormat(0u, XI_CAST(unsigned char *, ecx), 0u, arg8, t12, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)), edi, edx, esi, in_zf, ebx, edi, edx, esi, 0u, arg8, t12, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-180)), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t14 = (*out_ecx);
                t15 = (*out_edx);
                if (t13 != 0u)
                {
                    eax = t13;
                    ecx = t14;
                    edx = t15;
                    esi = t13;
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_34 = xi_ld32(pnx_sp0 + (-52));
                }
                else
                {
                    eax = t13;
                    ecx = t14;
                    edx = t15;
E_102d5552:
                    esi = xi_ld32(pnx_sp0 + (-144));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_34 = xi_ld32(pnx_sp0 + (-52));
                }
            }
        }
L_102d5558: ;
E_102d5558:
        xi_st32(pnx_sp0 + (-1248), (uint32_t)(esi));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
        t16 = D3DXFindClosestExternalFormat(esi);
        arg_0x24 = (uint32_t)(t16);
        if (arg10 == 3u)
        {
            eax = t16;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
        else
        {
            eax = t16;
E_102d556a:
            if (eax != 0x14u)
            {
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
            else
            {
E_102d556f:
                arg_0x24 = (uint32_t)(0x16u);
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
            }
        }
    }
E_102d5576:
    if (xi_ld32(pnx_sp0 + (-136)) == 0u)
    {
E_102d55d2:
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232));
        eax = 0xffffffffu;
        ecx = 0x100u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    else
    {
        esi = xi_ld32(pnx_sp0 + (-136));
E_102d5580:
        t17 = arg_0x34;
        eax = arg_0x36 | (uint32_t)(uint8_t)t17 << 0x10u | (t17 & 0xff00ff00u);
        ecx = 0u;
        esi = esi - ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232)));
L_102d55ab: ;
E_102d55ab:
        t18 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232))));
        t19 = -(t18 != eax) & t18;
        xi_st32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232))), (uint32_t)(t19));
        if (ecx + 1u < 0x100u)
        {
            ecx = ecx + 1u;
            goto L_102d55ab;
        }
        ecx = ecx + 1u;
E_102d55cb:
        arg_0x34 = (uint32_t)(0u);
    }
E_102d55e4:
    if (arg15 == 0u)
    {
E_102d55f7:
        if (arg_0x24 == 0x28u) goto L_102d561d;
E_102d55fd:
        if (arg_0x24 != 0x29u) goto L_102d5624;
E_102d5603:
        arg_0x24 = (uint32_t)(0x16u);
        eax = 0u;
L_102d560c: ;
E_102d560c:
        if (xi_ld8(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1229)))) != 0xffu) goto L_102d561d;
E_102d5616:
        if (eax + 1u < 0x100u)
        {
            eax = eax + 1u;
            goto L_102d560c;
        }
E_102d561b: ;
    }
    else
    {
E_102d55eb:
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232));
        edi = arg15;
        ecx = 0x100u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
L_102d5624: ;
E_102d5624:
    if (arg10 != 0u) goto L_102d5636;
E_102d5629:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
    if ((arg8 >> 8u & 2u) == 0u)
    {
        loc_38 = 1u;
        goto L_102d5639;
    }
L_102d5636: ;
E_102d5636:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    loc_38 = 0u;
L_102d5639: ;
E_102d5639:
    t20 = arg_0x40;
    xi_st32(pnx_sp0 + (-1248), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(arg10));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36))));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28))));
    xi_st32(pnx_sp0 + (-1264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24))));
    xi_st32(pnx_sp0 + (-1268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20))));
    xi_st32(pnx_sp0 + (-1272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16))));
    xi_st32(pnx_sp0 + (-1276), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1240)));
    t21 = CheckTextureRequirements(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36)), arg10, t20, xi_ld32(pnx_sp0 + (-1244)), 0u, ebx, (*out_ecx), edi, arg8, esi, 0u, ebx, edi, arg8, esi, arg1, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((int32_t)t21 < 0)
    {
        edx = t23;
        ebx = 0u;
        edi = t21;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        ecx = t22;
        edx = t23;
        edi = t21;
E_102d566b:
        if (arg_0x40 == 3u)
        {
            ebx = arg_0x10;
            esi = arg_0x24;
            goto L_102d56b9;
        }
        eax = arg_0x40 - 3u;
        ebx = arg_0x10;
        esi = arg_0x24;
E_102d5679:
        if (eax == 1u) goto L_102d5699;
        eax = eax - 1u;
E_102d567c:
        if (eax != 1u) goto L_102d56d6;
E_102d567f:
        xi_st32(pnx_sp0 + (-1248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-1252), (uint32_t)(arg10));
        xi_st32(pnx_sp0 + (-1256), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-1260), (uint32_t)(arg8));
        xi_st32(pnx_sp0 + (-1264), (uint32_t)(arg7));
        xi_st32(pnx_sp0 + (-1268), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-1272), (uint32_t)(arg1));
        *out_eax = arg1;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        t24 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        xi_st32(pnx_sp0 + (1240), xi_ld32(pnx_sp0 + (-1244)));
        t25 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (88))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(arg7), (uint32_t)(uintptr_t)(arg8), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        eax = t25;
        ecx = t26;
        edx = t27;
L_102d56d4: ;
E_102d56d4:
        edi = eax;
L_102d56d6: ;
E_102d56d6:
        if ((int32_t)edi < 0)
        {
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
        else
        {
E_102d56de:
            if (xi_ld32(pnx_sp0 + (-56)) == 0u) goto L_102d5750;
E_102d56e4:
            if (arg_0x40 == 3u) goto L_102d5728;
            eax = arg_0x40 - 3u;
E_102d56ec:
            if (eax == 1u) goto L_102d570a;
            eax = eax - 1u;
E_102d56ef:
            if (eax != 1u) goto L_102d5743;
E_102d56f2:
            xi_st32(pnx_sp0 + (-1248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            xi_st32(pnx_sp0 + (-1252), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-1256), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-1260), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1264), (uint32_t)(arg7));
            xi_st32(pnx_sp0 + (-1268), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-1272), (uint32_t)(arg1));
            *out_eax = arg1;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            t39 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
            xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
            t40 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t39) + (88))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(arg7), 0u, (uint32_t)(uintptr_t)(esi), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            t41 = (*out_ecx);
            t42 = (*out_edx);
            eax = t40;
            ecx = t41;
            edx = t42;
L_102d5741: ;
E_102d5741:
            edi = eax;
L_102d5743: ;
E_102d5743:
            if ((int32_t)edi < 0)
            {
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                goto L_102d598d;
            }
E_102d574b:
            ebx = xi_ld32(pnx_sp0 + (-36));
L_102d5753: ;
E_102d5753:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            if (xi_ld32(pnx_sp0 + (-44)) == 0u)
            {
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                goto L_102d593b;
            }
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
            loc_30 = 0u;
            loc_3c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102d576a: ;
E_102d576a:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            if (xi_ld32(pnx_sp0 + (-40)) == 0u)
            {
                loc_14 = 0u;
                goto L_102d585e;
            }
            loc_14 = 0u;
L_102d5778: ;
E_102d5778:
            if (loc_14 >= arg7) goto L_102d585e;
E_102d5784:
            if (arg_0x40 == 3u) goto L_102d57a9;
            eax = arg_0x40 - 3u;
E_102d578c:
            if (eax == 1u) goto L_102d57a4;
            eax = eax - 1u;
E_102d578f:
            if (eax != 1u) goto L_102d57b8;
E_102d5792:
            xi_st32(pnx_sp0 + (-1248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
            xi_st32(pnx_sp0 + (-1252), (uint32_t)(loc_14));
            xi_st32(pnx_sp0 + (-1256), (uint32_t)(loc_30));
            xi_st32(pnx_sp0 + (-1260), (uint32_t)(ebx));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
            *out_edx = edx;
            t54 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
            xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
            t55 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (60))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(loc_30), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
            t56 = (*out_ecx);
            t57 = (*out_edx);
            eax = t55;
            ecx = t56;
            edx = t57;
            loc_3c = xi_ld32(pnx_sp0 + (-60));
L_102d57b6: ;
E_102d57b6:
            edi = eax;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102d57b8: ;
E_102d57b8:
            if ((int32_t)edi < 0)
            {
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                goto L_102d598d;
            }
E_102d57c0:
            if (arg_0x40 == 3u) goto L_102d57ce;
            eax = arg_0x40 - 3u;
E_102d57c8:
            if (eax == 1u) goto L_102d5833;
            eax = eax - 1u;
E_102d57cb:
            if (eax != 1u) goto L_102d57f6;
L_102d57ce: ;
E_102d57ce:
            t70 = arg_0x34;
            xi_st32(pnx_sp0 + (-1248), (uint32_t)(t70));
            t71 = arg_0x2c;
            xi_st32(pnx_sp0 + (-1252), (uint32_t)(t71));
            xi_st32(pnx_sp0 + (-1256), (uint32_t)(esi + 0x18u));
            xi_st32(pnx_sp0 + (-1260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232))));
            t72 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
            xi_st32(pnx_sp0 + (-1264), (uint32_t)(t72));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1268), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            t73 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(pnx_sp0 + (-1272), (uint32_t)(t73));
            xi_st32(pnx_sp0 + (-1276), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-1280), (uint32_t)(arg15));
            xi_st32(pnx_sp0 + (-1284), (uint32_t)(loc_18));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
            t74 = D3DXLoadSurfaceFromMemory(0u, loc_18, arg15, 0u, t73, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t72, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232)), esi + 0x18u, t71, t70, eax, in_ebp, ebx, ecx, edi, edx, esi, ebx, edi, edx, esi, t71, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t75 = (*out_ecx);
            t76 = (*out_edx);
            eax = t74;
            ecx = t75;
            edx = t76;
            loc_3c = xi_ld32(pnx_sp0 + (-60));
L_102d57f4: ;
E_102d57f4:
            edi = eax;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102d57f6: ;
E_102d57f6:
            if ((int32_t)edi < 0)
            {
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                goto L_102d598d;
            }
E_102d57fe:
            if (loc_1c != 0u)
            {
                eax = loc_1c;
E_102d5805:
                xi_st32(pnx_sp0 + (-1248), (uint32_t)(eax));
                *out_edx = edx;
                t77 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t77) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t77), (uint32_t)(uintptr_t)(eax));
                t78 = (*out_ecx);
                t79 = (*out_edx);
                xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                ecx = t78;
                edx = t79;
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_1c = 0u;
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
E_102d580f:
            if (loc_18 != 0u)
            {
                eax = loc_18;
E_102d5816:
                xi_st32(pnx_sp0 + (-1248), (uint32_t)(eax));
                *out_edx = edx;
                t80 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t80) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t80), (uint32_t)(uintptr_t)(eax));
                t81 = (*out_ecx);
                t82 = (*out_edx);
                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                ecx = t81;
                edx = t82;
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_18 = 0u;
            }
E_102d5820:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
            if (loc_14 + 1u >= xi_ld32(pnx_sp0 + (-40)))
            {
                loc_14 = loc_14 + 1u;
                goto L_102d585e;
            }
            loc_14 = loc_14 + 1u;
E_102d582b:
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (76));
            goto L_102d5778;
        }
    }
L_102d598d: ;
E_102d598d:
    if (loc_1c != 0u)
    {
        eax = loc_1c;
E_102d5996:
        xi_st32(pnx_sp0 + (-1248), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t122 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        edx = t122;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
E_102d599f:
    if (loc_18 != 0u)
    {
        eax = loc_18;
E_102d59a6:
        xi_st32(pnx_sp0 + (-1248), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t123 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        edx = t123;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
E_102d59af:
    if (loc_20 != 0u)
    {
        eax = loc_20;
E_102d59b6:
        xi_st32(pnx_sp0 + (-1248), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t124 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        edx = t124;
    }
E_102d59bf:
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-36));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_4d4 = xi_ld32(pnx_sp0 + (-1236));
        loc_4d8 = xi_ld32(pnx_sp0 + (-1240));
        loc_4dc = xi_ld32(pnx_sp0 + (-1244));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-36));
E_102d59c6:
        xi_st32(pnx_sp0 + (-1248), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
        t125 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        t126 = (*out_edx);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        eax = t125;
        edx = t126;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_4d4 = xi_ld32(pnx_sp0 + (-1236));
        loc_4d8 = xi_ld32(pnx_sp0 + (-1240));
        loc_4dc = xi_ld32(pnx_sp0 + (-1244));
    }
    goto L_102d59cf;
L_102d561d: ;
E_102d561d:
    arg_0x24 = (uint32_t)(0x15u);
    goto L_102d5624;
L_102d5699: ;
E_102d5699:
    xi_st32(pnx_sp0 + (-1248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(arg10));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-1264), (uint32_t)(arg7));
    t28 = arg_0x18;
    xi_st32(pnx_sp0 + (-1268), (uint32_t)(t28));
    t29 = arg_0x14;
    xi_st32(pnx_sp0 + (-1272), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-1276), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1280), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t30 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t31 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (84))), 0x10u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t28), (uint32_t)(uintptr_t)(arg7), (uint32_t)(uintptr_t)(arg8), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
    goto L_102d56d4;
L_102d56b9: ;
E_102d56b9:
    xi_st32(pnx_sp0 + (-1248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(arg10));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-1264), (uint32_t)(arg7));
    t34 = arg_0x14;
    xi_st32(pnx_sp0 + (-1268), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-1272), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1276), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    t35 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t36 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (80))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t35), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(arg7), (uint32_t)(uintptr_t)(arg8), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
    goto L_102d56d4;
L_102d570a: ;
E_102d570a:
    xi_st32(pnx_sp0 + (-1248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1264), (uint32_t)(arg7));
    t43 = arg_0x18;
    xi_st32(pnx_sp0 + (-1268), (uint32_t)(t43));
    t44 = arg_0x14;
    xi_st32(pnx_sp0 + (-1272), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-1276), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1280), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    t45 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t46 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (84))), 0x10u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(t45), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t44), (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(arg7), 0u, (uint32_t)(uintptr_t)(esi), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    t47 = (*out_ecx);
    t48 = (*out_edx);
    eax = t46;
    ecx = t47;
    edx = t48;
    goto L_102d5741;
L_102d5728: ;
E_102d5728:
    xi_st32(pnx_sp0 + (-1248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1264), (uint32_t)(arg7));
    t49 = arg_0x14;
    xi_st32(pnx_sp0 + (-1268), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-1272), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1276), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    t50 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t51 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (80))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t50), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t49), (uint32_t)(uintptr_t)(arg7), 0u, (uint32_t)(uintptr_t)(esi), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
    goto L_102d5741;
L_102d5750: ;
E_102d5750:
    ebx = xi_ld32(pnx_sp0 + (-32));
    goto L_102d5753;
L_102d57a4: ;
E_102d57a4:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
L_102d57ac: ;
E_102d57ac:
    xi_st32(pnx_sp0 + (-1248), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(ebx));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t58 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t59 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(ecx));
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_102d57b6;
L_102d57a9: ;
E_102d57a9:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    goto L_102d57ac;
L_102d5833: ;
E_102d5833:
    t62 = arg_0x34;
    xi_st32(pnx_sp0 + (-1248), (uint32_t)(t62));
    t63 = arg_0x2c;
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(t63));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(esi + 0x18u));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232))));
    t64 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(pnx_sp0 + (-1264), (uint32_t)(t64));
    t65 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    xi_st32(pnx_sp0 + (-1268), (uint32_t)(t65));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1272), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t66 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-1276), (uint32_t)(t66));
    xi_st32(pnx_sp0 + (-1280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1284), (uint32_t)(arg15));
    xi_st32(pnx_sp0 + (-1288), (uint32_t)(loc_1c));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t67 = D3DXLoadVolumeFromMemory(loc_1c, arg15, 0u, t66, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t65, t64, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232)), esi + 0x18u, t63, t62, 0u, ebx, edi, edx, esi, t63, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_102d57f4;
L_102d585e: ;
E_102d585e:
    if (xi_ld32(pnx_sp0 + (-52)) != 0u) goto L_102d5923;
E_102d5868:
    if (loc_14 >= arg7) goto L_102d5923;
L_102d5874: ;
E_102d5874:
    if (arg_0x40 == 3u) goto L_102d5899;
    eax = arg_0x40 - 3u;
E_102d587c:
    if (eax == 1u) goto L_102d5894;
    eax = eax - 1u;
E_102d587f:
    if (eax != 1u) goto L_102d58a8;
E_102d5882:
    xi_st32(pnx_sp0 + (-1248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)(ebx));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t83 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t84 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t83) + (60))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(loc_30), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
L_102d58a6: ;
E_102d58a6:
    edi = eax;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102d58a8: ;
E_102d58a8:
    if ((int32_t)edi < 0)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_102d598d;
    }
E_102d58b0:
    if (arg_0x40 == 3u) goto L_102d58c2;
    eax = arg_0x40 - 3u;
E_102d58b8:
    if (eax == 1u) goto L_102d59ef;
    eax = eax - 1u;
E_102d58bf:
    if (eax != 1u) goto L_102d58ea;
L_102d58c2: ;
E_102d58c2:
    t99 = arg_0x34;
    xi_st32(pnx_sp0 + (-1248), (uint32_t)(t99));
    t100 = arg_0x2c;
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(t100));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(esi + 0x18u));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232))));
    t101 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    xi_st32(pnx_sp0 + (-1264), (uint32_t)(t101));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1268), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t102 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-1272), (uint32_t)(t102));
    xi_st32(pnx_sp0 + (-1276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1280), (uint32_t)(arg15));
    xi_st32(pnx_sp0 + (-1284), (uint32_t)(loc_18));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t103 = D3DXLoadSurfaceFromMemory(0u, loc_18, arg15, 0u, t102, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t101, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232)), esi + 0x18u, t100, t99, eax, in_ebp, ebx, ecx, edi, edx, esi, ebx, edi, edx, esi, t100, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t104 = (*out_ecx);
    t105 = (*out_edx);
    eax = t103;
    ecx = t104;
    edx = t105;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
L_102d58e8: ;
E_102d58e8:
    edi = eax;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102d58ea: ;
E_102d58ea:
    if ((int32_t)edi < 0)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_102d598d;
    }
E_102d58f2:
    if (loc_1c != 0u)
    {
        eax = loc_1c;
E_102d58f9:
        xi_st32(pnx_sp0 + (-1248), (uint32_t)(eax));
        *out_edx = edx;
        t106 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t106) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t106), (uint32_t)(uintptr_t)(eax));
        t107 = (*out_ecx);
        t108 = (*out_edx);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        ecx = t107;
        edx = t108;
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_1c = 0u;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_102d5903:
    if (loc_18 != 0u)
    {
        eax = loc_18;
E_102d590a:
        xi_st32(pnx_sp0 + (-1248), (uint32_t)(eax));
        *out_edx = edx;
        t109 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t109) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t109), (uint32_t)(uintptr_t)(eax));
        t110 = (*out_ecx);
        t111 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        ecx = t110;
        edx = t111;
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_18 = 0u;
    }
E_102d5914:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
    if (loc_14 + 1u < arg7)
    {
        loc_14 = loc_14 + 1u;
        goto L_102d5874;
    }
    loc_14 = loc_14 + 1u;
L_102d5923: ;
E_102d5923:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30 + 1u));
    t112 = xi_ld32(XI_PTR(unsigned char *, loc_3c) + (80));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t112));
    if (loc_30 + 1u < xi_ld32(pnx_sp0 + (-44)))
    {
        esi = t112;
        loc_30 = loc_30 + 1u;
        loc_3c = t112;
        goto L_102d576a;
    }
L_102d593b: ;
E_102d593b:
    if (xi_ld32(pnx_sp0 + (-52)) == 0u) goto L_102d5964;
E_102d5941:
    if (xi_ld32(pnx_sp0 + (-40)) >= arg7) goto L_102d5964;
E_102d5949:
    t113 = arg_0x30;
    xi_st32(pnx_sp0 + (-1248), (uint32_t)(t113));
    t114 = xi_ld32(pnx_sp0 + (-40)) - 1u;
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(t114));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232))));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)(ebx));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232));
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t115 = D3DXFilterTexture(0u, XI_CAST(unsigned char *, edx), ecx, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232)), t114, t113, esi, in_of, in_pf, in_sf, in_zf, edi, esi, ebx, t114, t113, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t116 = (*out_edx);
    if ((int32_t)t115 < 0)
    {
        edx = t116;
        edi = t115;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_102d598d;
    }
    edx = t116;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102d5964: ;
E_102d5964:
    if (xi_ld32(pnx_sp0 + (-56)) == 0u) goto L_102d597f;
E_102d596a:
    t117 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-1248), (uint32_t)(t117));
    t118 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(t118));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t119 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (116))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t118), (uint32_t)(uintptr_t)(t117));
    t120 = (*out_edx);
    if ((int32_t)t119 < 0)
    {
        edx = t120;
        edi = t119;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_102d598d;
    }
    edx = t120;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102d597f: ;
E_102d597f:
    t121 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg17) + (0), (uint32_t)(t121));
    edi = 0u;
    loc_20 = 0u;
    goto L_102d598d;
L_102d5894: ;
E_102d5894:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
L_102d589c: ;
E_102d589c:
    xi_st32(pnx_sp0 + (-1248), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(ebx));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t87 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t88 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t87) + (60))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(ecx));
    t89 = (*out_ecx);
    t90 = (*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_102d58a6;
L_102d5899: ;
E_102d5899:
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    goto L_102d589c;
L_102d59ef: ;
E_102d59ef:
    t91 = arg_0x34;
    xi_st32(pnx_sp0 + (-1248), (uint32_t)(t91));
    t92 = arg_0x2c;
    xi_st32(pnx_sp0 + (-1252), (uint32_t)(t92));
    xi_st32(pnx_sp0 + (-1256), (uint32_t)(esi + 0x18u));
    xi_st32(pnx_sp0 + (-1260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232))));
    t93 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(pnx_sp0 + (-1264), (uint32_t)(t93));
    t94 = xi_ld32(XI_PTR(unsigned char *, esi) + (48));
    xi_st32(pnx_sp0 + (-1268), (uint32_t)(t94));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-1272), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    t95 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-1276), (uint32_t)(t95));
    xi_st32(pnx_sp0 + (-1280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1284), (uint32_t)(arg15));
    xi_st32(pnx_sp0 + (-1288), (uint32_t)(loc_1c));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1244), xi_ld32(pnx_sp0 + (-1244)));
    t96 = D3DXLoadVolumeFromMemory(loc_1c, arg15, 0u, t95, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t94, t93, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1232)), esi + 0x18u, t92, t91, 0u, ebx, edi, edx, esi, t92, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t97 = (*out_ecx);
    t98 = (*out_edx);
    eax = t96;
    ecx = t97;
    edx = t98;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_102d58e8;
    return eax;
}
