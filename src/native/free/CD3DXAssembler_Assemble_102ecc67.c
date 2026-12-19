/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ecc67.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_Assemble_102ecc67.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXAssembler_Error_102ea931.h"
#include "CD3DXAssembler_UpdateDebugText_102eb712.h"
#include "CD3DXBuffer_ctor_102f57c8.h"
#include "CD3DXDwStack_Pop_102f52a1.h"
#include "CD3DXSzStack_GenerateStringBuffer_102f5410.h"
#include "CD3DXSzStack_Push_102f5321.h"
#include "fn_10312eed_10312eed.h"
#include "fn_103178f0_103178f0.h"
#include "free_strdup_103178c5_103178c5.h"

uint32_t CD3DXAssembler_Assemble(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_8;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102ecc71u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102ecc71;
    case 0x102ecc82u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-64)); in_esi = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-64)); *out_esi = xi_ld32(pnx_sp0 + (-60)); goto E_102ecc82;
    case 0x102ecc84u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ecc84;
    case 0x102ecc8bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ecc8b;
    case 0x102ecc8du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ecc8d;
    case 0x102ecc94u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ecc94;
    case 0x102ecc96u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ecc96;
    case 0x102ecca1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ecca1;
    case 0x102eccacu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102eccac;
    case 0x102ecccdu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecccd;
    case 0x102eccd0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eccd0;
    case 0x102ecd0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd0d;
    case 0x102ecd15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd15;
    case 0x102ecd1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd1f;
    case 0x102ecd21u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd21;
    case 0x102ecd2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd2f;
    case 0x102ecd44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd44;
    case 0x102ecd4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd4a;
    case 0x102ecd54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd54;
    case 0x102ecd64u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd64;
    case 0x102ecd66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd66;
    case 0x102ecd72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd72;
    case 0x102ecd76u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd76;
    case 0x102ecd78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd78;
    case 0x102ecd7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd7d;
    case 0x102ecd81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd81;
    case 0x102ecd8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd8b;
    case 0x102ecd90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecd90;
    case 0x102ecda1u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecda1;
    case 0x102ecdabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecdab;
    case 0x102ecdadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecdad;
    case 0x102ecdb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecdb5;
    case 0x102ecdb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecdb8;
    case 0x102ecdc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecdc4;
    case 0x102ecdcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecdcd;
    case 0x102ecdd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecdd5;
    case 0x102ecddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecddc;
    case 0x102ecde7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecde7;
    case 0x102ecdeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecdee;
    case 0x102ecdf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecdf2;
    case 0x102ecdf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ecdf4;
    case 0x102ece00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ece00;
    case 0x102ece0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece0d;
    case 0x102ece16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece16;
    case 0x102ece1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece1f;
    case 0x102ece23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece23;
    case 0x102ece28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece28;
    case 0x102ece43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece43;
    case 0x102ece4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece4b;
    case 0x102ece50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece50;
    case 0x102ece5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece5c;
    case 0x102ece65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece65;
    case 0x102ece8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece8a;
    case 0x102ece93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece93;
    case 0x102ece9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ece9a;
    case 0x102ecea8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecea8;
    case 0x102eceafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eceaf;
    case 0x102eceb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eceb3;
    case 0x102eceb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eceb5;
    case 0x102ecec3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ecec3;
    case 0x102ececdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ececd;
    case 0x102eced4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eced4;
    case 0x102eced9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eced9;
    case 0x102ecedcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ecedc;
    case 0x102ecee6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecee6;
    case 0x102eceefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eceef;
    case 0x102ecf2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf2a;
    case 0x102ecf2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf2d;
    case 0x102ecf35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf35;
    case 0x102ecf3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf3e;
    case 0x102ecf47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf47;
    case 0x102ecf4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf4f;
    case 0x102ecf58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf58;
    case 0x102ecf5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf5e;
    case 0x102ecf63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf63;
    case 0x102ecf6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf6d;
    case 0x102ecf79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf79;
    case 0x102ecf83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf83;
    case 0x102ecf8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecf8f;
    case 0x102ecfa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecfa5;
    case 0x102ecfa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecfa9;
    case 0x102ecfcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecfcb;
    case 0x102ecfcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecfcf;
    case 0x102ecfd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecfd5;
    case 0x102ecfdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecfdb;
    case 0x102ecfe3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecfe3;
    case 0x102ecfecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecfec;
    case 0x102ecff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecff0;
    case 0x102ecffcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ecffc;
    case 0x102ed000u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed000;
    case 0x102ed007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed007;
    case 0x102ed00bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed00b;
    case 0x102ed017u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed017;
    case 0x102ed01bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed01b;
    case 0x102ed022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed022;
    case 0x102ed02au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed02a;
    case 0x102ed04cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed04c;
    case 0x102ed058u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed058;
    case 0x102ed05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed05f;
    case 0x102ed06du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed06d;
    case 0x102ed071u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed071;
    case 0x102ed073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed073;
    case 0x102ed07fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed07f;
    case 0x102ed086u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed086;
    case 0x102ed095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed095;
    case 0x102ed099u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed099;
    case 0x102ed09cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed09c;
    case 0x102ed0a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0a1;
    case 0x102ed0abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0ab;
    case 0x102ed0b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0b0;
    case 0x102ed0beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0be;
    case 0x102ed0ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0ce;
    case 0x102ed0d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0d5;
    case 0x102ed0d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0d7;
    case 0x102ed0e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0e2;
    case 0x102ed0e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0e4;
    case 0x102ed0ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0ec;
    case 0x102ed0f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0f1;
    case 0x102ed0ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed0ff;
    case 0x102ed103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ed103;
    case 0x102ed114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ed114;
    case 0x102ed119u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ed119;
    default: break;
    }
E_102ecc67:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10328585u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102ecc71u));
E_102ecc71:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_edi));
    if (arg_0x18 == 0u)
    {
        loc_4 = in_ebp;
        loc_38 = in_ebx;
        loc_3c = in_esi;
        loc_40 = in_edi;
    }
    else
    {
        eax = arg_0x18;
E_102ecc82:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
E_102ecc84:
    if (arg_0x1c != 0u)
    {
        eax = arg_0x1c;
E_102ecc8b:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
E_102ecc8d:
    if (arg_0x20 != 0u)
    {
        eax = arg_0x20;
E_102ecc94:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
E_102ecc96:
    if (arg_0x4 == 0u) goto L_102ed114;
    eax = arg_0x4;
E_102ecca1:
    if (arg_0x8 == 0u) goto L_102ed114;
    ecx = arg_0x8;
E_102eccac:
    xi_st32(self + (184), (uint32_t)(eax));
    xi_st32(self + (188), (uint32_t)(eax));
    xi_st32(self + (192), (uint32_t)(eax));
    xi_st32(self + (196), (uint32_t)(eax + ecx));
    if (arg_0x10 != 0u)
    {
        eax = arg_0x10;
    }
    else
    {
E_102ecccd:
        eax = 1u;
    }
E_102eccd0:
    xi_st32(self + (464), (uint32_t)(eax));
    t1 = arg_0x14 & 1u;
    xi_st32(self + (176), (uint32_t)(t1));
    t2 = arg_0xc;
    xi_st32(self + (984), (uint32_t)(0u));
    xi_st32(self + (988), (uint32_t)(0u));
    xi_st32(self + (992), (uint32_t)(0u));
    xi_st32(self + (996), (uint32_t)(0u));
    xi_st32(self + (172), (uint32_t)(0u));
    xi_st32(self + (180), (uint32_t)(0u));
    if (t2 == 0u)
    {
        eax = t2;
E_102ecd21:
        t4 = xi_ld8(self + (468));
        xi_st8(self + (468), (uint8_t)(0u));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-64)));

    t5 = (uint32_t)(uintptr_t)((CD3DXAssembler_UpdateDebugText(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, in_ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t2;
E_102ecd0d:
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1d4u - eax);
L_102ecd15: ;
E_102ecd15:
        t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t3));
        if ((uint8_t)t3 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t3;
            goto L_102ecd15;
        }
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t3;
E_102ecd1f: ;
    }
E_102ecd2f:
    t8 = xi_ld8(self + (728));
    xi_st8(self + (728), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    xi_st32(self + (724), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-60)));

    t9 = fn_103178f0(ecx, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-72))), xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), 0u, 0u, edi, edx, esi, zf, 0u, edi, esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_102ecd44:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));

    t12 = free_strdup_103178c5(XI_CAST(unsigned char *, (*out_ecx)), eax, eax, (*out_edx), esi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_102ecd4a:
    arg_0x4 = (uint32_t)(eax);
    if (eax == 0u) goto L_102ecd66;
E_102ecd54:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
    esi = eax;
    edi = 0x10346b04u;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf) goto L_102ecd76;
E_102ecd64:
    eax = 0u;
L_102ecd66: ;
E_102ecd66:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346b04u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-60)));

    t15 = fn_103178f0(ecx, XI_CAST(unsigned char *, 4u), 0x10346b04u, xi_ld32(pnx_sp0 + (-64)), 0u, 0u, edi, edx, esi, zf, 0u, edi, esi, 4u, 0x10346b04u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_102ecd72:
    ecx = xi_ld32(pnx_sp0 + (-68));
L_102ecd78: ;
E_102ecd78:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));

    t17 = pnx_gcall(0x102ec7aeu, 0x7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_102ecd7d:
    if (eax != 0u)
    {
E_102ecd81:
        xi_st32(self + (152), (uint32_t)(1u));
    }
E_102ecd8b:
    t20 = arg_0x4;
    if (t20 != 0u)
    {
E_102ecd90:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(2u));
        esi = arg_0x4;
        edi = 0x10346b04u;
        ecx = 2u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (zf)
        {
            eax = 0u;
        }
        else
        {
E_102ecda1:
            t21 = arg_0x4;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t21));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
            *out_eax = 0u;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-60)));

            t22 = fn_103178f0(ecx, XI_CAST(unsigned char *, 4u), t21, xi_ld32(pnx_sp0 + (-64)), 0u, 0u, edi, edx, esi, zf, 0u, edi, esi, 4u, t21, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t23 = (*out_edx);
            eax = t22;
            edx = t23;
E_102ecdab:
            ecx = xi_ld32(pnx_sp0 + (-68));
        }
E_102ecdad:
        t24 = arg_0x4;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t24));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-56)));

        t25 = (fn_10312eed(XI_CAST(unsigned char *, ecx), t24, (*out_eax), 0u, 0u, ecx, edi, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
E_102ecdb5:
        ecx = xi_ld32(pnx_sp0 + (-68));
    }
E_102ecdb8:
    t27 = xi_ld32(self + (152));
    if (t27 != 0u) goto L_102ed0e4;
E_102ecdc4:
    t28 = arg_0x18;
    if (t28 == 0u) goto L_102ece50;
E_102ecdcd:
    t29 = xi_ld32(self + (172));
    if (t29 != 0u) goto L_102ece50;
E_102ecdd5:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));

    t30 = Allocator_Generic(0x10u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_102ecddc:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (eax == 0u)
    {
E_102ecdf2:
        edi = 0u;
        loc_8 = 0u;
    }
    else
    {
E_102ecde7:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));

        t32 = (CD3DXBuffer_ctor(XI_CAST(uint32_t *, eax)), 0u);
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
E_102ecdee:
        edi = eax;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102ecdf4:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    if (edi == 0u) goto L_102ecedc;
E_102ece00:
    t34 = xi_ld32(self + (156));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t34));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    *out_edx = edx;
    t35 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t36 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t34));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_102ece0d:
    arg_0x4 = (uint32_t)(eax);
    if ((int32_t)eax >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        goto L_102ece1f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_102ece16:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    ecx = edi;
L_102eced9: ;
E_102eced9:
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (20))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
L_102ecedc: ;
E_102ecedc:
    eax = 0x8007000eu;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
L_102ed119: ;
E_102ed119:
    t148 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t148));
    *out_ebx = loc_38;
    *out_esi = loc_3c;
    *out_edi = loc_40;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_102ecd76: ;
E_102ecd76:
    eax = 0u;
    goto L_102ecd78;
L_102ece1f: ;
E_102ece1f:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t39 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_102ece23:
    arg_0x8 = (uint32_t)(eax);
L_102ece43: ;
E_102ece43:
    t42 = xi_ld32(self + (156));
    if (t42 != 0u) goto L_102ece28;
E_102ece4b:
    t43 = arg_0x18;
    xi_st32(XI_PTR(unsigned char *, t43) + (0), (uint32_t)(edi));
    eax = t43;
L_102ece50: ;
E_102ece50:
    t48 = xi_ld32(self + (152));
    if (t48 != 0u) goto L_102ed0e4;
E_102ece5c:
    t49 = arg_0x1c;
    if (t49 == 0u) goto L_102ecf6d;
E_102ece65:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(9u));
    t50 = xi_ld32(self + (160));
    arg_0x8 = (uint32_t)(t50);
    t51 = xi_ld32(self + (172));
    esi = 0x10346ae0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    ecx = 9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    arg_0x18 = (uint32_t)(t50 + 0x30u);
    if (t51 == 0u)
    {
        eax = t50 + 0x30u;
    }
    else
    {
        eax = t50 + 0x30u;
E_102ece8a:
        t52 = eax + xi_ld32(self + (156));
        arg_0x18 = (uint32_t)(t52);
        eax = t52;
    }
E_102ece93:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-56)));

    t53 = Allocator_Generic(0x10u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_edx);
    eax = t53;
    edx = t54;
E_102ece9a:
    arg_0x4 = (uint32_t)(eax);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    if (eax == 0u)
    {
E_102eceb3:
        esi = 0u;
        loc_8 = 1u;
    }
    else
    {
E_102ecea8:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-64)));

        t55 = (CD3DXBuffer_ctor(XI_CAST(uint32_t *, eax)), 0u);
        t56 = (*out_edx);
        eax = t55;
        edx = t56;
E_102eceaf:
        esi = eax;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102eceb5:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    arg_0x10 = (uint32_t)(esi);
    arg_0xc = (uint32_t)(esi);
    if (esi == 0u) goto L_102ecedc;
E_102ecec3:
    t57 = arg_0x18;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t57));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t58 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t59 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t57));
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_102ececd:
    arg_0x4 = (uint32_t)(eax);
    if ((int32_t)eax >= 0) goto L_102ecee6;
E_102eced4:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    ecx = esi;
    goto L_102eced9;
L_102ece28: ;
E_102ece28:
    t44 = xi_ld32(self + (156));
    xi_st32(self + (156), (uint32_t)(t44 - 4u));
    t45 = xi_ld32(self + (156)) + arg_0x8;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t45));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    (CD3DXDwStack_Pop((uint32_t)(uintptr_t)(self + 0x64u), t45, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t46 = (*out_ecx);
    t47 = (*out_edx);
    ecx = t46;
    edx = t47;
    goto L_102ece43;
L_102ecee6: ;
E_102ecee6:
    t61 = arg_0x10;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t61));
    *out_eax = t61;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t62 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg_0x10) + (0))), (uint32_t)(uintptr_t)(t61));
    eax = t62;
E_102eceef:
    t63 = xi_ld32(self + (180));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t63));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0x9fffeu));
    t64 = eax;
    edi = t64 + 8u;
    eax = 0u;
    ecx = 9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-68), (uint32_t)(9u));
    t65 = arg_0x8;
    t66 = arg_0x18;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    edi = t64 + 8u;
    ecx = 9u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, t64 + t66 - 4u), (uint32_t)(0xffffu));
    if (t65 == 0u)
    {
        eax = t66;
        edx = t64 + t66;
        edi = t64 + t66 - 8u;
    }
    else
    {
        eax = t66;
        edx = t64 + t66;
        edi = t64 + t66 - 8u;
E_102ecf2a:
L_102ecf2d: ;
E_102ecf2d:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t67 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), edi, (uint32_t *)(uintptr_t)(out_eax)), 0u));
        t68 = (*out_edx);
        eax = t67;
        edx = t68;
E_102ecf35:
        t69 = arg_0x8;
        arg_0x8 = (uint32_t)(t69 - 4u);
        if (t69 != 4u)
        {
            edi = edi - 4u;
            goto L_102ecf2d;
        }
        edi = edi - 4u;
    }
E_102ecf3e:
    t70 = xi_ld32(self + (172));
    if (t70 != 0u)
    {
E_102ecf47:
L_102ecf5e: ;
E_102ecf5e:
        t71 = xi_ld32(self + (156));
        if (t71 != 0u) goto L_102ecf4f;
    }
E_102ecf63:
    t75 = arg_0x10;
    t76 = arg_0x1c;
    xi_st32(XI_PTR(unsigned char *, t76) + (0), (uint32_t)(t75));
    eax = t75;
    ecx = t76;
L_102ecf6d: ;
E_102ecf6d:
    t77 = xi_ld32(self + (152));
    if (t77 == 0u)
    {
E_102ecf79:
        t78 = arg_0x14;
        if ((t78 & 2u) == 0u)
        {
E_102ecf83:
            t79 = xi_ld32(self + (160));
            if (t79 == 0u)
            {
E_102ed0d7:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346a70u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(uintptr_t)(self));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-52)));

    t142 = (uint32_t)(uintptr_t)((CD3DXAssembler_Error(0u, (uint32_t)(uintptr_t)(self), 0x10346a70u, af, cf, in_df, eax, in_ebp, in_ebx, edi, esi, of, pf, sf, zf, edi, esi, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
                t143 = (*out_edx);
                eax = t142;
                edx = t143;
E_102ed0e2: ;
            }
            else
            {
E_102ecf8f:
                xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28))));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10346ac4u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0x80000002u));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-64)));

                t80 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329008u))), 0x10u, 0u, 0u, 0u, 3u, 0x80000002u, 0x10346ac4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (28))));   /* advapi32.dll!RegOpenKeyA */
                t81 = (*out_ecx);
                t82 = (*out_edx);
                eax = t80;
                ecx = t81;
                edx = t82;
E_102ecfa5:
                if (eax != 0u) goto L_102ed00b;
E_102ecfa9:
                xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24))));
                xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
                xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20))));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(0x10346ab0u));
                t83 = arg_0x1c;
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t83));
                arg_0x18 = (uint32_t)(4u);
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20));
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t84 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032900cu))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t83), 0x10346ab0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24))));   /* advapi32.dll!RegQueryValueExA */
                t85 = (*out_ecx);
                t86 = (*out_edx);
                eax = t84;
                ecx = t85;
                edx = t86;
E_102ecfcb:
                if (eax != 0u)
                {
                    edi = 0u;
                }
                else
                {
E_102ecfcf:
                    t87 = arg_0x14;
                    if (t87 != 4u)
                    {
                        edi = 0u;
                    }
                    else
                    {
E_102ecfd5:
                        t88 = arg_0x18;
                        if (t88 != 4u)
                        {
                            edi = 0u;
                        }
                        else
                        {
E_102ecfdb:
                            t89 = arg_0x8;
                            t90 = (eax & 0xffffff00u) | t89 != 0u;
                            eax = t90;
                            edi = t90;
                        }
                    }
                }
E_102ecfe3:
                t91 = arg_0x1c;
                xi_st32(pnx_sp0 + (-68), (uint32_t)(t91));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t92 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329024u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t91));   /* advapi32.dll!RegCloseKey */
                t93 = (*out_ecx);
                t94 = (*out_edx);
                eax = t92;
                ecx = t93;
                edx = t94;
E_102ecfec:
                if (edi == 0u) goto L_102ed00b;
E_102ecff0:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103460f8u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t95 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032914cu))), 0x10u, 0u, 0u, 0u, 1u, 0x103460f8u);   /* kernel32.dll!GetModuleHandleA */
                t96 = (*out_ecx);
                t97 = (*out_edx);
                eax = t95;
                ecx = t96;
                edx = t97;
E_102ecffc:
                if (eax != 0u) goto L_102ed02a;
E_102ed000:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103460f8u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t98 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329134u))), 0x10u, 0u, 0u, 0u, 1u, 0x103460f8u);   /* kernel32.dll!LoadLibraryA */
                t99 = (*out_ecx);
                t100 = (*out_edx);
                eax = t98;
                ecx = t99;
                edx = t100;
E_102ed007:
                if (eax != 0u) goto L_102ed02a;
L_102ed00b: ;
E_102ed00b:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346114u));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t101 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032914cu))), 0x10u, 0u, 0u, 0u, 1u, 0x10346114u);   /* kernel32.dll!GetModuleHandleA */
                t102 = (*out_ecx);
                t103 = (*out_edx);
                eax = t101;
                ecx = t102;
                edx = t103;
E_102ed017:
                if (eax != 0u) goto L_102ed02a;
E_102ed01b:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346114u));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t104 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329134u))), 0x10u, 0u, 0u, 0u, 1u, 0x10346114u);   /* kernel32.dll!LoadLibraryA */
                t105 = (*out_edx);
                eax = t104;
                edx = t105;
E_102ed022:
                if (eax == 0u) goto L_102ed0e4;
L_102ed02a: ;
E_102ed02a:
                t106 = arg_0x20;
                t107 = arg_0x20;
                arg_0x18 = (uint32_t)(0u);
                t108 = xi_ld32(self + (172));
                arg_0x14 = (uint32_t)(t106 != 0u);
                if (t108 == 0u)
                {
                    ecx = t106 != 0u;
                    edi = -(t107 != 0u) & (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));
                    goto L_102ed073;
                }
                ecx = t106 != 0u;
                edi = -(t107 != 0u) & (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (24));
E_102ed04c:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346a9cu));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t109 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329138u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x10346a9cu);   /* kernel32.dll!GetProcAddress */
                t110 = (*out_edx);
                eax = t109;
                edx = t110;
E_102ed058:
                arg_0x8 = (uint32_t)(eax);
                if (eax == 0u) goto L_102ed09c;
E_102ed05f:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
                t111 = arg_0x14;
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t111));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                t112 = arg_0xc;
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t112));
                *out_eax = t112;
                *out_edx = edx;
                t113 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t114 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t113) + (12))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t113), (uint32_t)(uintptr_t)(t112), 0u, (uint32_t)(uintptr_t)(t111), (uint32_t)(uintptr_t)(edi));
                t115 = (*out_ecx);
                t116 = (*out_edx);
                eax = t114;
                ecx = t115;
                edx = t116;
E_102ed06d:
                xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                t117 = pnx_gcall((uint32_t)(uintptr_t)(arg_0x8), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
                t118 = (*out_edx);
                eax = t117;
                edx = t118;
E_102ed071:
L_102ed099: ;
E_102ed099:
                arg_0x4 = (uint32_t)(eax);
L_102ed09c: ;
E_102ed09c:
                t129 = arg_0x4;
                if ((int32_t)t129 < 0)
                {
E_102ed0a1:
                    xi_st32(self + (152), (uint32_t)(1u));
                }
E_102ed0ab:
                t130 = arg_0x18;
                if (t130 != 0u)
                {
E_102ed0b0:
                    t131 = arg_0x18;
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t131));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t132 = (uint32_t)(uintptr_t)(CD3DXSzStack_Push((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x84u), t131, 0u, eax, edi, edx, esi, (uint32_t *)(uintptr_t)(out_edx)));
                    t133 = (*out_ecx);
                    t134 = (*out_edx);
                    eax = t132;
                    ecx = t133;
                    edx = t134;
E_102ed0be:
                    t135 = arg_0x18;
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t135));
                    t136 = xi_ld32(self + (164));
                    xi_st32(self + (164), (uint32_t)(t136 + 1u));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                    t137 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329264u)), 0x10u, 0u, 0u, 0u, 2u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));   /* kernel32.dll!GetProcessHeap */
                    t138 = (*out_ecx);
                    t139 = (*out_edx);
                    eax = t137;
                    ecx = t138;
                    edx = t139;
E_102ed0ce:
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

                    t140 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329260u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));   /* kernel32.dll!HeapFree */
                    t141 = (*out_edx);
                    eax = t140;
                    edx = t141;
E_102ed0d5: ;
                }
            }
        }
    }
L_102ed0e4: ;
E_102ed0e4:
    t144 = xi_ld32(self + (164));
    if (t144 == 0u) goto L_102ed103;
E_102ed0ec:
    t145 = arg_0x20;
    if (t145 == 0u) goto L_102ed103;
E_102ed0f1:
    t146 = arg_0x20;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t146));
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t147 = (uint32_t)(uintptr_t)(CD3DXSzStack_GenerateStringBuffer(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x84u), t146, in_df, in_ebp, in_ebx, edi, edx, esi, in_fs_base, in_ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t147;
E_102ed0ff:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        goto L_102ed119;
    }
L_102ed103: ;
E_102ed103:
    eax = -(xi_ld32(self + (152)) != 0u) & 0x88760b59u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    goto L_102ed119;
L_102ecf4f: ;
E_102ecf4f:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t72 = (uint32_t)(uintptr_t)((CD3DXDwStack_Pop((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), edi, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_102ecf58:
    t74 = xi_ld32(self + (156));
    xi_st32(self + (156), (uint32_t)(t74 - 4u));
    edi = edi - 4u;
    goto L_102ecf5e;
L_102ed073: ;
E_102ed073:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10346a84u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t119 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329138u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x10346a84u);   /* kernel32.dll!GetProcAddress */
    t120 = (*out_edx);
    eax = t119;
    edx = t120;
E_102ed07f:
    arg_0x8 = (uint32_t)(eax);
    if (eax == 0u) goto L_102ed09c;
E_102ed086:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
    t121 = arg_0x14;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t121));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    t122 = arg_0xc;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t122));
    *out_eax = t122;
    *out_edx = edx;
    t123 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t124 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t123) + (12))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t123), (uint32_t)(uintptr_t)(t122), 0u, 0u, (uint32_t)(uintptr_t)(t121), (uint32_t)(uintptr_t)(edi));
    t125 = (*out_ecx);
    t126 = (*out_edx);
    eax = t124;
    ecx = t125;
    edx = t126;
E_102ed095:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-64)));

    t127 = pnx_gcall((uint32_t)(uintptr_t)(arg_0x8), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t128 = (*out_edx);
    eax = t127;
    edx = t128;
    goto L_102ed099;
L_102ed114: ;
E_102ed114:
    eax = 0x8876086cu;
    goto L_102ed119;
    return eax;
}
