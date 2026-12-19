/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ca310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_FishingProc_100ca310.h"
#include "Acter_GetPartnerIfKind_100983a0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "XiActor_CXiActor_GetModelFloat9AEC0_10084540.h"
#include "XiControlActor_SetGroundNormal_100aaee0.h"
#include "fn_10026e90_10026e90.h"

uint32_t XiSkeletonActor_FishingProc(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d71;
    double d73;
    double d83;
    double d97;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t3;
    uint32_t t36;
    uint32_t t4;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t70;
    uint32_t t72;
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
    uint32_t t98;
    uint32_t t99;
    ;
    switch (pnx_entry)
    {
    case 0x100ca321u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_100ca321;
    case 0x100ca32cu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_100ca32c;
    case 0x100ca33bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_100ca33b;
    case 0x100ca3d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca3d2;
    case 0x100ca3dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca3dc;
    case 0x100ca3ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca3eb;
    case 0x100ca3f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca3f5;
    case 0x100ca407u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca407;
    case 0x100ca413u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca413;
    case 0x100ca423u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca423;
    case 0x100ca42fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca42f;
    case 0x100ca441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca441;
    case 0x100ca44du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca44d;
    case 0x100ca45du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca45d;
    case 0x100ca469u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca469;
    case 0x100ca484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca484;
    case 0x100ca48eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca48e;
    case 0x100ca49du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca49d;
    case 0x100ca4a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca4a7;
    case 0x100ca4b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca4b9;
    case 0x100ca4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca4c5;
    case 0x100ca4d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca4d5;
    case 0x100ca4e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca4e1;
    case 0x100ca4f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca4f3;
    case 0x100ca4ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca4ff;
    case 0x100ca50fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca50f;
    case 0x100ca51bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca51b;
    case 0x100ca573u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca573;
    case 0x100ca594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca594;
    case 0x100ca59eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca59e;
    case 0x100ca5adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca5ad;
    case 0x100ca5b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca5b7;
    case 0x100ca5ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca5cc;
    case 0x100ca5deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca5de;
    case 0x100ca5f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca5f1;
    case 0x100ca603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca603;
    case 0x100ca618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca618;
    case 0x100ca62au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca62a;
    case 0x100ca63du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca63d;
    case 0x100ca64fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca64f;
    case 0x100ca6c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca6c5;
    case 0x100ca6dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_100ca6df;
    case 0x100ca725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_100ca725;
    default: break;
    }
E_100ca310:
    if (xi_ld32(self + (1936)) == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        ebx = xi_ld32(self + (1936));
E_100ca321:
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (112)) == 0u)
        {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (112));
E_100ca32c:
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
            t1 = (Acter_GetPartnerIfKind(ecx, in_eax, in_edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t2 = (*out_edx);
            if (t1 == 0u)
            {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            }
            else
            {
                edx = t2;
                ebp = t1;
E_100ca33b:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                t3 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
                t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                t5 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                t7 = (*out_ecx);
                t8 = (*out_edx);
                *out_eax = ebx + 0x34u;
                *out_edx = t8;
                t9 = fn_10026e90(ebx + 0x34u, t4, (uint32_t *)(uintptr_t)(out_edx));
                t10 = (*out_edx);
                *out_edx = t10;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
                t11 = fn_10026e90(ebx + 0xc4u, t4, (uint32_t *)(uintptr_t)(out_edx));
                t12 = (*out_edx);
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
                t13 = CXiControlActor_SetVec4(XI_CAST(unsigned char *, ebx), t4, (uint32_t *)(uintptr_t)(out_edx));
                t14 = (*out_ecx);
                *out_ecx = t14;
                *out_edx = ebx + 0x5c4u;
                fn_10026e90(ebx + 0x5c4u, t4, (uint32_t *)(uintptr_t)(out_edx));
                t15 = (*out_ecx);
                t16 = (*out_edx);
                *out_eax = ebx + 0x5fcu;
                *out_edx = t16;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
                t17 = fn_10026e90(ebx + 0x5fcu, t4, (uint32_t *)(uintptr_t)(out_edx));
                t18 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, ebx) + (1544), (uint32_t)(0x3f800000u));
                *out_ecx = ebx + 0x9d8u;
                *out_edx = t18;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-36)));
                t19 = fn_10026e90(ebx + 0x9d8u, t4, (uint32_t *)(uintptr_t)(out_edx));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, ebx) + (2532), (uint32_t)(0x3f800000u));
                *out_ecx = t20;
                *out_edx = t21;
                xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
                t22 = fn_10026e90(ebx + 0x44u, t6, (uint32_t *)(uintptr_t)(out_edx));
                t23 = (*out_ecx);
                t24 = (*out_edx);
                d25 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (68));
                if ((xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    ecx = t23;
                    edx = t24;
                    esi = ebx + 0x44u;
                    edi = t6;
                }
                else
                {
                    eax = xi_fsw(d25, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    ecx = t23;
                    edx = t24;
                    esi = ebx + 0x44u;
                    edi = t6;
E_100ca3d2:
                    d26 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d26));
                }
E_100ca3dc:
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca3eb:
                    d27 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d27));
                }
E_100ca3f5:
                d28 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
                if ((xi_fsw(d28, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d28, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d28, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca407:
                    d29 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d29));
                }
E_100ca413:
                d30 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
                if (!(d30 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d30, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca423:
                    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d31));
                }
E_100ca42f:
                d32 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
                if ((xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca441:
                    d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d33));
                }
E_100ca44d:
                d34 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
                if (!(d34 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca45d:
                    d35 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d35));
                }
E_100ca469:
                *out_eax = eax;
                xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-20)));
                t36 = fn_10026e90(esi, edi, (uint32_t *)(uintptr_t)(out_edx));
                if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca484:
                    d37 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d37));
                }
E_100ca48e:
                if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca49d:
                    d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d38));
                }
E_100ca4a7:
                d39 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
                if ((xi_fsw(d39, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d39, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d39, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca4b9:
                    d40 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d40));
                }
E_100ca4c5:
                d41 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72));
                if (!(d41 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                }
                else
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d41, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca4d5:
                    d42 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (72)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (72), (float)((float)d42));
                }
E_100ca4e1:
                d43 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
                if ((xi_fsw(d43, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                {
                    eax = xi_fsw(d43, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                }
                else
                {
                    eax = xi_fsw(d43, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca4f3:
                    d44 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d44));
                }
E_100ca4ff:
                d45 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76));
                if (d45 < (double)(XI_GLOBAL(float, 0x10329d28u)))
                {
E_100ca50f:
                    d46 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (76)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                    xi_stf32(XI_PTR(unsigned char *, ebx) + (76), (float)((float)d46));
                }
E_100ca51b:
                xi_st32(XI_PTR(unsigned char *, ebx) + (228), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
                t47 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                xi_st32(XI_PTR(unsigned char *, ebx) + (232), (uint32_t)(t47));
                t48 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
                xi_st32(XI_PTR(unsigned char *, ebx) + (236), (uint32_t)(t48));
                t49 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
                xi_st32(XI_PTR(unsigned char *, ebx) + (240), (uint32_t)(t49));
                xi_st32(XI_PTR(unsigned char *, ebx) + (228), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
                t50 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                xi_st32(XI_PTR(unsigned char *, ebx) + (232), (uint32_t)(t50));
                t51 = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
                xi_st32(XI_PTR(unsigned char *, ebx) + (236), (uint32_t)(t51));
                t52 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
                t53 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                xi_st32(XI_PTR(unsigned char *, ebx) + (240), (uint32_t)(t52));
                *out_eax = t52;
                *out_edx = t53;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                t54 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (792))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebx));
                t55 = (*out_ecx);
                t56 = (*out_edx);
                if (t54 != 0u)
                {
                    eax = t54;
                    edx = t56;
                }
                else
                {
                    eax = t54;
                    ecx = t55;
                    edx = t56;
E_100ca573:
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                    t57 = fn_10026e90(ebx + 0x61cu, edi, (uint32_t *)(uintptr_t)(out_edx));
                    t58 = (*out_edx);
                    d59 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1564));
                    if ((xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        edx = t58;
                        esi = ebx + 0x61cu;
                    }
                    else
                    {
                        eax = xi_fsw(d59, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                        edx = t58;
                        esi = ebx + 0x61cu;
E_100ca594:
                        d60 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d60));
                    }
E_100ca59e:
                    if (!((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca5ad:
                        d61 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d61));
                    }
E_100ca5b7:
                    d62 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568));
                    if ((xi_fsw(d62, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d62, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d62, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca5cc:
                        d63 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, ebx) + (1568), (float)((float)d63));
                    }
E_100ca5de:
                    d64 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568));
                    if (!(d64 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d64, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d64, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca5f1:
                        d65 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1568)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, ebx) + (1568), (float)((float)d65));
                    }
E_100ca603:
                    d66 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572));
                    if ((xi_fsw(d66, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                    {
                        eax = xi_fsw(d66, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
                    }
                    else
                    {
                        eax = xi_fsw(d66, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100ca618:
                        d67 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, ebx) + (1572), (float)((float)d67));
                    }
E_100ca62a:
                    d68 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572));
                    if (!(d68 < (double)(XI_GLOBAL(float, 0x10329d28u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d68, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d68, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
E_100ca63d:
                        d69 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (1572)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
                        xi_stf32(XI_PTR(unsigned char *, ebx) + (1572), (float)((float)d69));
                    }
                }
E_100ca64f:
                *out_edx = edx;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                XiActor_CXiActor_GetModelFloat9AEC0(XI_CAST(struct XiActor *, ebx), eax, edx, pnx_st, pnx_top, 0u);
                t70 = (*out_edx);
                d71 = xi_fpop(pnx_st, pnx_top);
                xi_stf32(XI_PTR(unsigned char *, ebx) + (1876), (float)((float)d71));
                t72 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d71 * (double)(XI_GLOBAL(float, 0x1032ae5cu))) + (double)(XI_GLOBAL(float, 0x1032961cu)));
                xi_stf32(XI_PTR(unsigned char *, ebx) + (1884), (float)((float)d73));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                *out_edx = t70;
                t74 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                t75 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t74) + (536))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                t76 = (*out_edx);
                t77 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t72) + (532))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t75));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                t78 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                t79 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                t80 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t78) + (544))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                t81 = (*out_ecx);
                t82 = (*out_edx);
                d83 = xi_fpop(pnx_st, pnx_top);
                *out_edx = t82;
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t79) + (540))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d83)));
                t84 = (*out_edx);
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                *out_edx = t84;
                t85 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                t86 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                t87 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t85) + (392))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                t88 = (*out_edx);
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t86) + (388))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t87));
                eax = ebx + 0x388u;
                edx = ebp - ebx;
                loc_4 = 5u;
L_100ca6c5: ;
E_100ca6c5:
                esi = eax + edx;
                edi = eax;
                ecx = 0x1au;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                if (loc_4 != 1u)
                {
                    eax = eax + 0x68u;
                    loc_4 = loc_4 - 1u;
                    goto L_100ca6c5;
                }
                eax = eax + 0x68u;
                loc_4 = loc_4 - 1u;
E_100ca6df:
                t89 = xi_ld32(XI_PTR(unsigned char *, ebp) + (1424));
                xi_st32(XI_PTR(unsigned char *, ebx) + (1424), (uint32_t)(t89));
                t90 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (380));
                *out_edx = t90;
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                (XiControlActor_SetGroundNormal(XI_CAST(uint32_t *, ebx), t90), 0u);
                t91 = (*out_edx);
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                *out_edx = t91;
                t92 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                t93 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
                t94 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t92) + (516))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                t95 = (*out_ecx);
                t96 = (*out_edx);
                d97 = xi_fpop(pnx_st, pnx_top);
                t98 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t93) + (520))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(cow_f2bits((double)(float)d97)));
                t99 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (408))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ebp));
                xi_st8(XI_PTR(unsigned char *, ebx) + (1504), (uint8_t)((uint8_t)t99));
            }
        }
    }
E_100ca725:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
    return eax;
}
