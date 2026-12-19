/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a6fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimImageTIFFRead_102a6fa0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "fn_10311f70_10311f70.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "mdlview_printf_to_output_10291220.h"
#include "ntIPtryDHCP_102a7880.h"
#include "ntIPtryDHCP_can_position_in_the_file_102a7750.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqimImageTIFFRead(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[216];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 176;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t12;
    uint32_t t13;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102a6fc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102a6fc1;
    case 0x102a6feau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102a6fea;
    case 0x102a6ff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102a6ff3;
    case 0x102a6ffdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_102a6ffd;
    case 0x102a708cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a708c;
    case 0x102a70d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a70d2;
    case 0x102a70dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a70db;
    case 0x102a70f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a70f4;
    case 0x102a710du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a710d;
    case 0x102a7172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a7172;
    case 0x102a71aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102a71ae;
    case 0x102a71b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a71b5;
    case 0x102a71d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a71d4;
    case 0x102a71ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a71dd;
    case 0x102a71ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102a71ec;
    case 0x102a7207u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102a7207;
    case 0x102a7218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a7218;
    case 0x102a7230u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a7230;
    case 0x102a7235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a7235;
    case 0x102a723cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a723c;
    case 0x102a726au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a726a;
    case 0x102a727du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a727d;
    case 0x102a729au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a729a;
    case 0x102a72a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a72a2;
    case 0x102a72a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a72a8;
    case 0x102a72abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a72ab;
    case 0x102a72ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a72ff;
    case 0x102a7315u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7315;
    case 0x102a7325u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7325;
    case 0x102a7350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7350;
    case 0x102a7364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7364;
    case 0x102a7371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7371;
    case 0x102a738fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a738f;
    case 0x102a73a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a73a0;
    case 0x102a73b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a73b3;
    case 0x102a73b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a73b5;
    case 0x102a73bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a73bd;
    case 0x102a73dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a73df;
    case 0x102a73efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a73ef;
    case 0x102a73f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a73f3;
    case 0x102a73f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a73f7;
    case 0x102a7411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7411;
    case 0x102a7415u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7415;
    case 0x102a742du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a742d;
    case 0x102a7435u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7435;
    case 0x102a7448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7448;
    case 0x102a744au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a744a;
    case 0x102a745au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a745a;
    case 0x102a747cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a747c;
    case 0x102a748cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a748c;
    case 0x102a7490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7490;
    case 0x102a7494u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7494;
    case 0x102a74aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a74ae;
    case 0x102a74b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a74b2;
    case 0x102a74c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a74c7;
    case 0x102a74dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a74db;
    case 0x102a74e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a74e3;
    case 0x102a74f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a74f5;
    case 0x102a74ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a74ff;
    case 0x102a7505u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7505;
    case 0x102a750fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a750f;
    case 0x102a751fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a751f;
    case 0x102a7528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7528;
    case 0x102a752cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a752c;
    case 0x102a7541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7541;
    case 0x102a7555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a7555;
    case 0x102a755du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a755d;
    case 0x102a7573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7573;
    case 0x102a757du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a757d;
    case 0x102a7583u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7583;
    case 0x102a758du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a758d;
    case 0x102a759du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a759d;
    case 0x102a75a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a75a6;
    case 0x102a75aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a75aa;
    case 0x102a75bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a75bf;
    case 0x102a75f9u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a75f9;
    case 0x102a75fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102a75fc;
    case 0x102a7612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102a7612;
    case 0x102a7657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102a7657;
    default: break;
    }
E_102a6fa0:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x1036bf68u));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-148), xi_ld32(pnx_sp0 + (-80)));
    t2 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 0x1036bf68u, in_af, cf, in_df, eax, (uint32_t)(uintptr_t)(edi), of, pf, sf, zf, (uint32_t)(uintptr_t)(edi), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0u)
    {
        ecx = t3;
        ebx = t1;
        esi = t2;
        goto L_102a6fea;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    ebx = t1;
E_102a6fc1:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x6cu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-84)));
    t5 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103be41cu));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    t8 = sq_debug_printf(0x103be41cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t8 & 0xffffff00u;
L_102a6fea: ;
E_102a6fea:
    eax = ebx;
    edx = 0x109aa8a8u - ebx;
L_102a6ff3: ;
E_102a6ff3:
    t9 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t9));
    if ((uint8_t)t9 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t9;
        goto L_102a6ff3;
    }
    eax = eax + 1u;
    ecx = (ecx & 0xffffff00u) | t9;
E_102a6ffd:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x74u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x63cu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-76)));
    t10 = (SqMem_AllocZeroed(1u, 0x63cu, 0x103be434u, 0x74u, eax, ecx, (uint32_t)(uintptr_t)(edi), edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-62))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, t10) + (1568), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t10) + (1564), (uint32_t)(1u));
    xi_st16(XI_PTR(unsigned char *, t10) + (1540), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t10) + (1544), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t10) + (1592), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint16_t, 0x109aa89cu) = (uint16_t)(0u);
;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-62));
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
    t13 = (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), esi, 2u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-62)), 0u, (*out_eax), (uint32_t)(uintptr_t)(edi), t12, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(esi));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));
    t15 = (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), esi, 2u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), 0u, (*out_eax), (uint32_t)(uintptr_t)(edi), t14, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0x109a286cu));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(esi));
    *out_ecx = t16;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-116)));
    t18 = (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), esi, 4u, 4u, 0x109a286cu, 0u, (*out_eax), (uint32_t)(uintptr_t)(edi), t17, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_ecx);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
    *out_ecx = t19;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-68)));
    t20 = (ntIPtryDHCP_can_position_in_the_file(XI_CAST(unsigned char *, (*out_ecx)), esi, 2u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 0u, (*out_eax), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (xi_ld16(pnx_sp0 + (-64)) == 0x2au)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
        ebx = t10;
        goto L_102a70d2;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    ebx = t10;
E_102a708c:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
    *out_edi = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-72)));
    t23 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), (uint32_t)(uintptr_t)(edi), edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x85u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
    *out_ecx = t24;
    *out_edx = t25;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-84)));
    t26 = sqMemFree(ebx, 0x103be434u, 0x85u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x86u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_ecx = t27;
    *out_edx = t28;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));
    sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    t31 = arg_0x8;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0x103be404u));
    *out_ebx = ebx;
    *out_eax = t31;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-108)));
    t32 = sq_debug_printf(0x103be404u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return t32 & 0xffffff00u;
L_102a70d2: ;
E_102a70d2:
    if (xi_ld16(pnx_sp0 + (-24)) == 0u)
    {
        edi = 0u;
        goto L_102a70f4;
    }
    edi = 0u;
L_102a70db: ;
E_102a70db:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
    *out_ebp = 1u;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-80)));
    t33 = (ntIPtryDHCP(0u, esi, ebx, (uint32_t)(uintptr_t)(edi), edx, esi, ebp, ebx, (uint32_t)(uintptr_t)(edi), esi, esi, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t34 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)(uint16_t)xi_ld32(pnx_sp0 + (-24)))
    {
        eax = t33;
        ecx = (uint16_t)xi_ld32(pnx_sp0 + (-24));
        edx = t34;
        edi = edi + 1u;
        goto L_102a70db;
    }
    eax = t33;
    edx = t34;
    edi = edi + 1u;
L_102a70f4: ;
E_102a70f4:
    t35 = (XI_GLOBAL(uint32_t, 0x109a286cu)) + 4u;
    XI_GLOBAL(uint32_t, 0x109a286cu) = (uint32_t)(t35);
;
    if (xi_ld16(XI_PTR(unsigned char *, ebx) + (1540)) != 0u)
    {
        ecx = t35;
    }
    else
    {
        ecx = t35;
E_102a710d:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x93u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be434u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
        t36 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1584));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t36));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t36;
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-76)));
        t37 = (SqMem_AllocZeroed(t36, 1u, 0x103be434u, 0x93u, eax, ecx, (uint32_t)(uintptr_t)(edi), edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t37));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
        t40 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1588));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t40));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
        *out_eax = t40;
        xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-96)));
        t41 = (fn_10313d30(esi, t40, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
        t42 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1584));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t42));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-124), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
        *out_ecx = t42;
        t43 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-100)));
        t44 = (fn_103121bf(t43, t42, 1u, esi, (*out_eax), ebx, (*out_ecx), (uint32_t)(uintptr_t)(edi), t43, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        xi_st32(pnx_sp0 + (-128), (uint32_t)(0x98u));
        xi_st32(pnx_sp0 + (-132), (uint32_t)(0x103be434u));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-140), (uint32_t)(1u));
        xi_st16(XI_PTR(unsigned char *, ebx) + (1540), (uint16_t)(1u));
        *out_ecx = t45;
        *out_edx = t46;
        xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-120)));
        t47 = (SqMem_AllocZeroed(1u, 2u, 0x103be434u, 0x98u, eax, ecx, (uint32_t)(uintptr_t)(edi), edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t48 = (*out_ecx);
        t49 = (*out_edx);
        t50 = xi_ld16(XI_PTR(unsigned char *, ebx) + (1584));
        xi_st32(XI_PTR(unsigned char *, ebx) + (1544), (uint32_t)(t47));
        xi_st16(XI_PTR(unsigned char *, t47) + (0), (uint16_t)((uint16_t)t50));
        eax = t47;
        ecx = (t48 & 0xffff0000u) | t50;
        edx = t49;
    }
E_102a7172:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
    *out_edi = (uint32_t)(uintptr_t)(edi);
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-72)));
    fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, (*out_eax), (*out_ecx), edi, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t51 = (*out_edx);
    t52 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1556));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t52));
    t53 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1576));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t53));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (1556)) > 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (1572));
        ecx = t53;
        edx = t51;
        esi = t52;
        goto L_102a7657;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (1572));
    ecx = t53;
    edx = t51;
    ebp = xi_ld32(XI_PTR(unsigned char *, ebx) + (1560));
    esi = t52;
    loc_28 = t52;
    loc_30 = t53;
E_102a71ae:
    t54 = xi_ld32(XI_PTR(unsigned char *, 0x102a769cu + esi * 4u));
    switch (t54 - XI_RD)
    {
    case 0x102a71b5u: goto L_102a71b5;
    case 0x102a71ecu: goto L_102a71ec;
    case 0x102a7207u: goto L_102a7207;
    default: XI_TRAP(0x102a71aeu, "switch");
    }
    return 0;
L_102a71b5: ;
E_102a71b5:
    t57 = xi_divu(8u, ecx);
    t58 = xi_modu(8u, ecx);
    t59 = xi_divu(xi_ld32(XI_PTR(unsigned char *, ebx) + (1548)), t57);
    t60 = xi_modu(xi_ld32(XI_PTR(unsigned char *, ebx) + (1548)), t57);
    xi_st32(XI_PTR(unsigned char *, ebx) + (1580), (uint32_t)(t59));
    if (t60 == 0u)
    {
        eax = t59;
        edx = t60;
    }
    else
    {
        eax = t59;
        edx = t60;
E_102a71d4:
        xi_st32(XI_PTR(unsigned char *, ebx) + (1580), (uint32_t)(eax + 1u));
    }
E_102a71dd:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    edi = 3u;
    loc_24 = edx;
    loc_3c = eax;
L_102a7218: ;
E_102a7218:
    t61 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1552)) * xi_ld32(XI_PTR(unsigned char *, ebx) + (1580));
    xi_st32(XI_PTR(unsigned char *, ebx) + (1584), (uint32_t)(t61));
    if (ebp == 1u)
    {
        ecx = t61;
        goto L_102a72ab;
    }
    eax = ebp - 1u;
    ecx = t61;
E_102a7230:
    if (eax == 4u)
    {
        eax = eax - 4u;
        goto L_102a72a2;
    }
    eax = eax - 4u;
E_102a7235:
    if (eax == 0x8000u)
    {
        eax = eax - 0x8000u;
        goto L_102a729a;
    }
    eax = eax - 0x8000u;
E_102a723c:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xebu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-84)));
    t62 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint16_t)ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103be3e8u));
    *out_ebx = ebx;
    *out_ecx = t63;
    *out_edx = t64;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-92)));
    sq_debug_printf(0x103be3e8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        ecx = t65;
        edx = t66;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        ecx = t65;
        edx = t66;
E_102a726a:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0xedu));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be434u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-80)));
        t67 = sqMemFree(eax, 0x103be434u, 0xedu, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t68 = (*out_ecx);
        t69 = (*out_edx);
        eax = t67;
        ecx = t68;
        edx = t69;
    }
E_102a727d:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xeeu));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t70 = sqMemFree(ebx, 0x103be434u, 0xeeu, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return t70 & 0xffffff00u;
L_102a71ec: ;
E_102a71ec:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(8u));
    t56 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1548)) * eax;
    xi_st32(XI_PTR(unsigned char *, ebx) + (1580), (uint32_t)(t56));
    edx = t56;
    edi = eax;
    loc_30 = 8u;
    loc_24 = 0u;
    loc_3c = 0u;
    goto L_102a7218;
L_102a7207: ;
E_102a7207:
    t55 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1548));
    xi_st32(XI_PTR(unsigned char *, ebx) + (1580), (uint32_t)(t55));
    edi = 1u;
    loc_24 = 0u;
    loc_3c = 0u;
    goto L_102a7218;
L_102a729a: ;
E_102a729a:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-48)));
    pnx_gcall(0x102a7e50u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(loc_3c), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))));
    t71 = (*out_ecx);
    ecx = t71;
L_102a72a8: ;
E_102a72a8:
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
L_102a72ab: ;
E_102a72ab:
    t73 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1548));
    t74 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    arg_0x8 = (uint32_t)((uint32_t)(uintptr_t)(t73));
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)((uint32_t)(uintptr_t)(t73)));
    t75 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1552));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t75));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(t75));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x105u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be434u));
    t76 = t75 * (uint32_t)(uintptr_t)(t73) * (uint32_t)(uintptr_t)(edi);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t76));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t74));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((uint32_t)(uintptr_t)(edi)));
    *out_eax = t76;
    *out_edx = t74;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-60)));
    t77 = sqMemPoolAlloc(0u, 1u, t76, 0x103be434u, 0x105u, in_df, eax, ebp, ebx, ecx, (uint32_t)(uintptr_t)(edi), edx, esi, (uint32_t)(uintptr_t)(edi), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t78 = (*out_edx);
    t79 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t77));
    t80 = xi_ld32(XI_PTR(unsigned char *, 0x102a76acu + t79 * 4u));
    switch (t80 - XI_RD)
    {
    case 0x102a72ffu: esi = t77; goto L_102a72ff;
    case 0x102a74dbu: edx = t78; ebp = t75 * t73; esi = t77; goto L_102a74db;
    case 0x102a7555u: ecx = t79; edx = t78; ebp = t75 * t73; esi = t77; goto L_102a7555;
    default: XI_TRAP(0x102a72f8u, "switch");
    }
    return 0;
L_102a72a2: ;
E_102a72a2:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-48)));
    pnx_gcall(0x102a8010u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(loc_3c), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))));
    t72 = (*out_ecx);
    ecx = t72;
    goto L_102a72a8;
L_102a72ff: ;
E_102a72ff:
    t87 = xi_divu(8u, xi_ld32(pnx_sp0 + (-48)));
    t88 = xi_modu(8u, xi_ld32(pnx_sp0 + (-48)));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t87));
    if (xi_ld32(pnx_sp0 + (-48)) != 8u)
    {
        ecx = xi_ld32(pnx_sp0 + (-48));
        edx = t88;
        loc_4 = t87;
E_102a7325:
        t89 = (-(ecx != 4u) & 3u) + 4u;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t89));
        t90 = ((-(ecx != 4u) & 0xffffff00u) | (-(ecx != 4u) & 0x90u)) + 0xf0u;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t90));
        ecx = t89;
        loc_20 = t90;
        loc_2c = t89;
    }
    else
    {
        edx = t88;
        loc_4 = t87;
E_102a7315:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffu));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        ecx = 0u;
        loc_20 = 0xffu;
        loc_2c = 0u;
    }
E_102a7350:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    if (xi_ld32(pnx_sp0 + (-56)) != 0u)
    {
E_102a7364:
        t91 = (uint16_t)xi_ld32(pnx_sp0 + (-60));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t91));
        loc_1c = 0u;
        loc_14 = t91;
L_102a7371: ;
E_102a7371:
        t92 = (xi_ld32(pnx_sp0 + (-56)) - loc_1c - 1u) * loc_14;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t92));
        if (loc_14 == 0u)
        {
            loc_3c = t92;
        }
        else
        {
            edx = loc_14;
            loc_3c = t92;
E_102a738f:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-16), (uint32_t)((uint16_t)loc_4));
            loc_8 = edx;
            loc_10 = (uint16_t)loc_4;
L_102a73a0: ;
E_102a73a0:
            if (xi_ld32(pnx_sp0 + (-40)) != 0u)
            {
                eax = (loc_3c & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_3c + xi_ld32(pnx_sp0 + (-52))));
            }
            else
            {
                eax = (loc_3c & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_3c + xi_ld32(pnx_sp0 + (-52))));
E_102a73b3:
                eax = (eax & 0xffffff00u) | (uint8_t)~(uint8_t)eax;
            }
E_102a73b5:
            if (loc_10 != 0u)
            {
                edx = loc_10;
E_102a73bd:
                arg_0x8 = (uint32_t)((uint8_t)(8u - (uint8_t)ecx));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_10));
                ebp = (uint16_t)ecx;
                edi = (uint16_t)loc_20;
                loc_c = loc_10;
L_102a73df: ;
E_102a73df:
                if (xi_ld32(pnx_sp0 + (-48)) == 1u)
                {
                    ecx = ebp;
                    edx = (uint32_t)(int8_t)eax & (uint32_t)(uintptr_t)(edi);
                    cf = xi_ld32(pnx_sp0 + (-48)) < 1u;
                    pf = PARITY((uint8_t)(xi_ld32(pnx_sp0 + (-48)) - 1u));
                    zf = xi_ld32(pnx_sp0 + (-48)) == 1u;
                    sf = (int32_t)(xi_ld32(pnx_sp0 + (-48)) - 1u) < 0;
                    of = ((xi_ld32(pnx_sp0 + (-48)) ^ 1u) & (xi_ld32(pnx_sp0 + (-48)) ^ xi_ld32(pnx_sp0 + (-48)) - 1u)) >> 0x1fu;
E_102a73f3:
                    cf = (uint8_t)(uint32_t)((int32_t)edx >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu)) != 0u;
                    edx = ((uint32_t)((int32_t)edx >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu)) & 0xffffff00u) | (uint8_t)-(uint8_t)(uint32_t)((int32_t)edx >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu));
                }
                else
                {
                    ecx = ebp;
                    edx = (uint32_t)(int8_t)eax & (uint32_t)(uintptr_t)(edi);
                    cf = xi_ld32(pnx_sp0 + (-48)) < 1u;
                    pf = PARITY((uint8_t)(xi_ld32(pnx_sp0 + (-48)) - 1u));
                    zf = xi_ld32(pnx_sp0 + (-48)) == 1u;
                    sf = (int32_t)(xi_ld32(pnx_sp0 + (-48)) - 1u) < 0;
                    of = ((xi_ld32(pnx_sp0 + (-48)) ^ 1u) & (xi_ld32(pnx_sp0 + (-48)) ^ xi_ld32(pnx_sp0 + (-48)) - 1u)) >> 0x1fu;
E_102a73ef:
                    cf = (ecx & 0x1fu) != 0u ? (uint32_t)((int32_t)edx >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu) - ((ecx & 0x1fu) < 0x20u)) & 1u : cf;
                    edx = (uint32_t)((int32_t)edx >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu));
                }
E_102a73f7:
                t93 = arg_0x8;
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)edx));
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)edx));
                xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)edx));
                xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
                if (loc_c != 1u)
                {
                    eax = (eax & 0xffffff00u) | (uint8_t)((t93 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (t93 & 0x1fu)) : (uint8_t)eax);
                    esi = esi + 3u;
                    loc_c = loc_c - 1u;
                    goto L_102a73df;
                }
                esi = esi + 3u;
E_102a7411:
                ecx = loc_2c;
            }
E_102a7415:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c + 1u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
            if (loc_8 != 1u)
            {
                loc_3c = loc_3c + 1u;
                loc_8 = loc_8 - 1u;
                goto L_102a73a0;
            }
            loc_3c = loc_3c + 1u;
        }
E_102a742d:
        if (xi_ld16(pnx_sp0 + (-36)) != 0u)
        {
E_102a7435:
            if (xi_ld32(pnx_sp0 + (-40)) != 0u)
            {
                eax = (xi_ld32(pnx_sp0 + (-52)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_3c + xi_ld32(pnx_sp0 + (-52))));
            }
            else
            {
                eax = (xi_ld32(pnx_sp0 + (-52)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_3c + xi_ld32(pnx_sp0 + (-52))));
E_102a7448:
                eax = (eax & 0xffffff00u) | (uint8_t)~(uint8_t)eax;
            }
E_102a744a:
            t94 = (uint16_t)xi_ld32(pnx_sp0 + (-36));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t94));
            if ((uint16_t)xi_ld32(pnx_sp0 + (-36)) != 0u)
            {
                edx = t94;
                loc_8 = t94;
E_102a745a:
                arg_0x8 = (uint32_t)((uint8_t)(8u - (uint8_t)ecx));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
                ebp = (uint16_t)ecx;
                edi = (uint16_t)loc_20;
L_102a747c: ;
E_102a747c:
                if (xi_ld32(pnx_sp0 + (-48)) == 1u)
                {
                    ecx = ebp;
                    edx = (uint32_t)(int8_t)eax & (uint32_t)(uintptr_t)(edi);
                    cf = xi_ld32(pnx_sp0 + (-48)) < 1u;
                    pf = PARITY((uint8_t)(xi_ld32(pnx_sp0 + (-48)) - 1u));
                    zf = xi_ld32(pnx_sp0 + (-48)) == 1u;
                    sf = (int32_t)(xi_ld32(pnx_sp0 + (-48)) - 1u) < 0;
                    of = ((xi_ld32(pnx_sp0 + (-48)) ^ 1u) & (xi_ld32(pnx_sp0 + (-48)) ^ xi_ld32(pnx_sp0 + (-48)) - 1u)) >> 0x1fu;
E_102a7490:
                    cf = (uint8_t)(uint32_t)((int32_t)edx >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu)) != 0u;
                    edx = ((uint32_t)((int32_t)edx >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu)) & 0xffffff00u) | (uint8_t)-(uint8_t)(uint32_t)((int32_t)edx >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu));
                }
                else
                {
                    ecx = ebp;
                    edx = (uint32_t)(int8_t)eax & (uint32_t)(uintptr_t)(edi);
                    cf = xi_ld32(pnx_sp0 + (-48)) < 1u;
                    pf = PARITY((uint8_t)(xi_ld32(pnx_sp0 + (-48)) - 1u));
                    zf = xi_ld32(pnx_sp0 + (-48)) == 1u;
                    sf = (int32_t)(xi_ld32(pnx_sp0 + (-48)) - 1u) < 0;
                    of = ((xi_ld32(pnx_sp0 + (-48)) ^ 1u) & (xi_ld32(pnx_sp0 + (-48)) ^ xi_ld32(pnx_sp0 + (-48)) - 1u)) >> 0x1fu;
E_102a748c:
                    cf = (ecx & 0x1fu) != 0u ? (uint32_t)((int32_t)edx >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu) - ((ecx & 0x1fu) < 0x20u)) & 1u : cf;
                    edx = (uint32_t)((int32_t)edx >> ((ecx & 0x1fu) < 0x20u ? ecx & 0x1fu : 0x1fu));
                }
E_102a7494:
                t95 = arg_0x8;
                xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)edx));
                xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)edx));
                xi_st8(XI_PTR(unsigned char *, esi) + (2), (uint8_t)((uint8_t)edx));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
                if (loc_8 != 1u)
                {
                    eax = (eax & 0xffffff00u) | (uint8_t)((t95 & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (t95 & 0x1fu)) : (uint8_t)eax);
                    esi = esi + 3u;
                    loc_8 = loc_8 - 1u;
                    goto L_102a747c;
                }
                esi = esi + 3u;
E_102a74ae:
                ecx = loc_2c;
            }
        }
E_102a74b2:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c + 1u));
        if (loc_1c + 1u < xi_ld32(pnx_sp0 + (-56)))
        {
            loc_1c = loc_1c + 1u;
            goto L_102a7371;
        }
        edx = xi_ld32(pnx_sp0 + (-56));
    }
E_102a74c7:
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    ecx = 0u;
L_102a7612: ;
E_102a7612:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x195u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be434u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t96 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-80)));
    t97 = sqMemFree(t96, 0x103be434u, 0x195u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t98 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x196u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103be434u));
    t99 = xi_ld32(XI_PTR(unsigned char *, ebx) + (1544));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t99));
    *out_ecx = t99;
    *out_edx = t98;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-92)));
    t100 = sqMemFree(t99, 0x103be434u, 0x196u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t101 = (*out_ecx);
    t102 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x197u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-104)));
    t103 = sqMemFree(ebx, 0x103be434u, 0x197u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return (t103 & 0xffffff00u) | (uint8_t)(t103 | 0xffu);
L_102a74db: ;
E_102a74db:
    if (xi_ld32(pnx_sp0 + (-56)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-56));
E_102a74e3:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
        t86 = -arg_0x8;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t86));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        edx = t86;
        loc_1c = ebp;
        loc_4 = t86;
        loc_8 = eax;
L_102a74f5: ;
E_102a74f5:
        if (arg_0x8 == 0u) goto L_102a752c;
        ecx = 0u;
L_102a74ff: ;
E_102a74ff:
        if (edi != 0u)
        {
E_102a7505:
            eax = 0u;
            ebp = (ecx + loc_1c) * (uint32_t)(uintptr_t)(edi);
L_102a750f: ;
E_102a750f:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + ebp + xi_ld32(XI_PTR(unsigned char *, ebx) + (0))))));
            if (eax + 1u < edi)
            {
                eax = eax + 1u;
                esi = esi + 1u;
                goto L_102a750f;
            }
            esi = esi + 1u;
        }
E_102a751f:
        if (ecx + 1u < arg_0x8)
        {
            ecx = ecx + 1u;
            goto L_102a74ff;
        }
E_102a7528:
        edx = loc_4;
L_102a752c: ;
E_102a752c:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edx + loc_1c));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
        if (loc_8 != 1u)
        {
            loc_1c = edx + loc_1c;
            loc_8 = loc_8 - 1u;
            goto L_102a74f5;
        }
    }
E_102a7541:
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(0u));
    ecx = 0u;
    goto L_102a7612;
L_102a7555: ;
E_102a7555:
    if (xi_ld32(pnx_sp0 + (-56)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-56));
    }
    else
    {
E_102a755d:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ebp));
        t81 = -arg_0x8;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t81));
        t82 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t82));
        eax = t81;
        loc_1c = ebp;
        loc_4 = t81;
        loc_8 = t82;
L_102a7573: ;
E_102a7573:
        if (arg_0x8 == 0u) goto L_102a75aa;
        ecx = 0u;
L_102a757d: ;
E_102a757d:
        if (edi != 0u)
        {
E_102a7583:
            eax = 0u;
            ebp = (ecx + loc_1c) * (uint32_t)(uintptr_t)(edi);
L_102a758d: ;
E_102a758d:
            xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + ebp + xi_ld32(XI_PTR(unsigned char *, ebx) + (0))))));
            if (eax + 1u < edi)
            {
                eax = eax + 1u;
                esi = esi + 1u;
                goto L_102a758d;
            }
            esi = esi + 1u;
        }
E_102a759d:
        if (ecx + 1u < arg_0x8)
        {
            ecx = ecx + 1u;
            goto L_102a757d;
        }
E_102a75a6:
        eax = loc_4;
L_102a75aa: ;
E_102a75aa:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax + loc_1c));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 - 1u));
        if (loc_8 != 1u)
        {
            loc_1c = eax + loc_1c;
            loc_8 = loc_8 - 1u;
            goto L_102a7573;
        }
        ecx = loc_8 - 1u;
        edx = eax + loc_1c;
    }
E_102a75bf:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x142u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x300u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)(0x100u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-76)));
    t83 = (SqMem_AllocZeroed(0x300u, 1u, 0x103be434u, 0x142u, eax, ecx, (uint32_t)(uintptr_t)(edi), edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t84 = (*out_edx);
    t85 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)(t83));
    if (t85 * 3u == 0u)
    {
        ecx = t85 * 3u;
        edx = t84;
    }
    else
    {
        ecx = t85 * 3u;
E_102a75f9:
        eax = 0u;
        edi = ebx + 4u;
L_102a75fc: ;
E_102a75fc:
        xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg1) + (56))), (uint8_t)(xi_ld8(XI_PTRP(unsigned char *, edi) + (0))));
        if (eax + 1u < xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) * 3u)
        {
            eax = eax + 1u;
            ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
            edi = edi + 2u;
            goto L_102a75fc;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) * 3u;
    }
    goto L_102a7612;
L_102a7657: ;
E_102a7657:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xd4u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-80)));
    t104 = sqMemFree(ebx, 0x103be434u, 0xd4u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t105 = (*out_ecx);
    t106 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0xd5u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103be434u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_ecx = t105;
    *out_edx = t106;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-96)));
    t107 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t108 = (*out_ecx);
    t109 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint16_t)esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x103be3c4u));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-104)));
    t110 = sq_debug_printf(0x103be3c4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return t110 & 0xffffff00u;
    return eax;
}
