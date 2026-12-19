/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100426f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_DrawScreenDistortion_100426f0.h"
#include "CAcc_fn_10009e00_10009e00.h"
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "KO_MapLocation_fn_10009ea0_10009ea0.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "RegisterWithProcessor_10045d40.h"
#include "fn_103134c6_103134c6.h"

void YmElem_DrawScreenDistortion(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[280];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 240;
double d11;
    double d14;
    double d16;
    double d17;
    double d20;
    double d22;
    double d23;
    double d25;
    double d27;
    double d28;
    double d29;
    double d30;
    double d75;
    double d76;
    double d77;
    double d78;
    double d85;
    double d86;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_6c;
    uint32_t loc_98;
    uint32_t loc_9c;
    double loc_a0_f;
    uint32_t loc_a4;
    double loc_a4_f;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uint32_t loc_b4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t24;
    uint32_t t26;
    uint32_t t3;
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
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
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
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x10042710u: ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-180)); in_esi = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); *out_ebp = xi_ld32(pnx_sp0 + (-172)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-180)); *out_esi = xi_ld32(pnx_sp0 + (-176)); goto E_10042710;
    case 0x100427bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100427ba;
    case 0x100427bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_6c = xi_ld32(pnx_sp0 + (-108)); goto E_100427bd;
    case 0x100427ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100427dd;
    case 0x1004281cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004281c;
    case 0x1004282cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004282c;
    case 0x10042843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10042843;
    case 0x10042862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10042862;
    case 0x1004288fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004288f;
    case 0x100428a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); goto E_100428a4;
    case 0x100428c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100428c0;
    case 0x100428cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100428cf;
    case 0x100428d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100428d7;
    case 0x100428e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100428e2;
    case 0x100428e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100428e8;
    case 0x100428f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_100428f9;
    case 0x10042901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10042901;
    case 0x10042912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10042912;
    case 0x1004291au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004291a;
    case 0x10042922u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10042922;
    case 0x10042949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_10042949;
    case 0x10042955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); goto E_10042955;
    case 0x1004295bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004295b;
    case 0x1004296eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004296e;
    case 0x1004297au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004297a;
    case 0x10042980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10042980;
    case 0x10042982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_10042982;
    case 0x100429a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_a4_f = xi_ldf32(pnx_sp0 + (-164)); loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_100429a6;
    case 0x100429b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100429b7;
    case 0x100429c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100429c2;
    case 0x10042a59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042a59;
    case 0x10042a6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042a6f;
    case 0x10042a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042a90;
    case 0x10042aa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042aa7;
    case 0x10042ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10042ab5;
    case 0x10042ac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10042ac9;
    case 0x10042ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10042ad3;
    case 0x10042ad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10042ad6;
    case 0x10042aeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_10042aea;
    case 0x10042afcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042afc;
    case 0x10042b12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042b12;
    case 0x10042b1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042b1f;
    case 0x10042b2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042b2c;
    case 0x10042b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042b37;
    case 0x10042b3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042b3f;
    case 0x10042b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_10042b4b;
    case 0x10042b96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10042b96;
    case 0x10042bbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10042bbb;
    case 0x10042be6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10042be6;
    case 0x10042c06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10042c06;
    case 0x10042c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10042c3b;
    case 0x10042c5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10042c5a;
    case 0x10042c63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10042c63;
    case 0x10042c78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10042c78;
    case 0x10042c82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10042c82;
    case 0x10042c85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10042c85;
    case 0x10042c99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10042c99;
    case 0x10042cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10042cac;
    case 0x10042cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_a0_f = xi_ldf32(pnx_sp0 + (-160)); goto E_10042cc5;
    default: break;
    }
E_100426f0:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(uintptr_t)(self));
    if ((XI_GLOBAL(uint8_t, 0x1047bb40u)) & 1u)
    {
        loc_a8 = in_ebx;
        loc_ac = in_ebp;
        loc_b0 = in_esi;
        loc_b4 = in_edi;
    loc_6c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb40u)));
E_10042710:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0x10042cf0u));
        XI_GLOBAL(uint32_t, 0x1047bb04u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint8_t, 0x1047bb40u) = (uint8_t)((uint8_t)(ecx | 1u));
;
        XI_GLOBAL(uint32_t, 0x1047bb08u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047bb0cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047bb10u) = (uint32_t)(0xbf800000u);
;
        XI_GLOBAL(uint32_t, 0x1047bb14u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047bb18u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047bb1cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047bb20u) = (uint32_t)(0xbf800000u);
;
        XI_GLOBAL(uint32_t, 0x1047bb24u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047bb28u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047bb2cu) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047bb30u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047bb34u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint32_t, 0x1047bb38u) = (uint32_t)(0x3f800000u);
;
        XI_GLOBAL(uint32_t, 0x1047bb3cu) = (uint32_t)(0u);
;
        xi_st32(pnx_sp0 + (-212), xi_ld32(pnx_sp0 + (-180)));
        fn_103134c6(0x10042cf0u, eax, edx, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_100427ba:
        loc_a8 = xi_ld32(pnx_sp0 + (-168));
        loc_ac = xi_ld32(pnx_sp0 + (-172));
        loc_b0 = xi_ld32(pnx_sp0 + (-176));
        loc_b4 = xi_ld32(pnx_sp0 + (-180));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
    }
E_100427bd:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3524));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3520));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-140)));
    (RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), loc_b4, loc_b0, loc_ac, edi, edx, esi, in_fswx, in_ebp, ebx, edi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_100427dd:
    t3 = xi_ld32(pnx_sp0 + (-160));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t3));
    t4 = xi_ld32(pnx_sp0 + (-164));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t4));
    t5 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb10u;
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x1047bb04u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-180)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (128))), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), 0x1047bb04u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-60))), 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0xa0u)), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
    t7 = (*out_edx);
    edx = t7;
E_1004281c:
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    *out_edx = edx;
    t8 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
    t9 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t8) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1004282c:
    d11 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_stf32(pnx_sp0 + (-160), (float)((float)d11));
    *out_eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    t12 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
    t13 = (CAcc_fn_10009e00(xi_ld32(XI_PTR(unsigned char *, t12) + (3528)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t13;
E_10042843:
    d14 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-160)));
    xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d14));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    loc_a0_f = (double)(float)d14;
    x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (12)));
    eax = 0u;
L_10042862: ;
E_10042862:
    t15 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
    d16 = xi_fr(pnx_fcw, loc_a0_f * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)));
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), (float)((float)d16));
    d17 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), (float)((float)d17));
    if ((int32_t)(eax + 4u) < 20)
    {
        eax = eax + 4u;
        ecx = ecx + 0xcu;
        goto L_10042862;
    }
E_1004288f:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
E_100428a4:
        t18 = xi_ld32(pnx_sp0 + (-128));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t18));
        t19 = xi_ld32(pnx_sp0 + (-148));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t19));
        eax = t19;
        ecx = 0u;
        edx = t18;
        loc_98 = t18;
        loc_a4 = t18;
        loc_9c = t19;
        x0 = (double)xi_ldf32(pnx_sp0 + (-148));
L_100428c0: ;
E_100428c0:
        d20 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
        if (!(cow_bits2f(loc_a4) < d20))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_a4), d20, (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(cow_bits2f(loc_a4), d20, (*pnx_top), 1u, in_fswx);
E_100428cf:
            t21 = xi_ld32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t21));
            edx = t21;
            loc_a4 = t21;
        }
E_100428d7:
        d22 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        if (!(x0 < d22))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d22, (*pnx_top), 1u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d22, (*pnx_top), 1u, in_fswx);
E_100428e2:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        }
E_100428e8:
        d23 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
        if ((xi_fsw(cow_bits2f(loc_98), d23, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(cow_bits2f(loc_98), d23, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
E_100428f9:
            t24 = xi_ld32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t24));
            eax = t24;
            loc_98 = t24;
        }
E_10042901:
        d25 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        if ((xi_fsw(cow_bits2f(loc_9c), d25, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(cow_bits2f(loc_9c), d25, (*pnx_top), 1u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(cow_bits2f(loc_9c), d25, (*pnx_top), 1u, in_fswx) & 0x4100u;
E_10042912:
            t26 = xi_ld32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t26));
            edx = t26;
            loc_9c = t26;
        }
E_1004291a:
        if ((int32_t)(ecx + 4u) < 16)
        {
            ecx = ecx + 4u;
            goto L_100428c0;
        }
E_10042922:
        d27 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_a4) - cow_bits2f(loc_98));
        xi_stf32(pnx_sp0 + (-164), (float)((float)d27));
        d28 = (double)(float)xi_fr(pnx_fcw, x0 - cow_bits2f(loc_9c));
        xi_stf32(pnx_sp0 + (-160), (float)((float)d28));
        if ((xi_fsw(d27, (double)(XI_GLOBAL(float, 0x1032a344u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw(d27, (double)(XI_GLOBAL(float, 0x1032a344u)), (*pnx_top), 0u, in_fswx) & 0x100u;
            loc_a0_f = d28;
            loc_a4_f = d27;
E_10042955:
            x0 = (double)(XI_GLOBAL(float, 0x1032961cu));
        }
        else
        {
            eax = xi_fsw(d27, (double)(XI_GLOBAL(float, 0x1032a344u)), (*pnx_top), 0u, in_fswx) & 0x100u;
            loc_a0_f = d28;
            loc_a4_f = d27;
E_10042949:
            x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a20u)) / loc_a4_f);
        }
E_1004295b:
        if ((xi_fsw(loc_a0_f, (double)(XI_GLOBAL(float, 0x1032a344u)), (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
        {
E_1004297a:
            x1 = (double)(XI_GLOBAL(float, 0x1032961cu));
        }
        else
        {
E_1004296e:
            x1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a20u)) / loc_a0_f);
        }
E_10042980:
        eax = 0u;
L_10042982: ;
E_10042982:
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))) - cow_bits2f(loc_98)) * x0);
        xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), (float)((float)d29));
        d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)))) - cow_bits2f(loc_9c)) * x1);
        xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), (float)((float)d30));
        if ((int32_t)(eax + 4u) < 20)
        {
            eax = eax + 4u;
            goto L_10042982;
        }
        eax = eax + 4u;
E_100429a6:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(4u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t31 = (DynVB_Reserve(XI_CAST(unsigned char *, 4u), 4u, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
E_100429b7:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t33 = DynVB_Lock(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba8u))), eax, ebx, edi, esi, ebx, edi, esi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t33;
E_100429c2:
        t34 = xi_ld32(pnx_sp0 + (-96));
        t35 = xi_ld32(pnx_sp0 + (-76));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t34));
        t36 = xi_ld32(pnx_sp0 + (-92));
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t35));
        t37 = xi_ld32(pnx_sp0 + (-72));
        xi_st32(XI_PTR(unsigned char *, eax) + (48), (uint32_t)(t36));
        t38 = xi_ld32(pnx_sp0 + (-84));
        xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(t37));
        t39 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(XI_PTR(unsigned char *, eax) + (76), (uint32_t)(t38));
        t40 = xi_ld32(pnx_sp0 + (-88));
        xi_st32(XI_PTR(unsigned char *, eax) + (80), (uint32_t)(t39));
        t41 = xi_ld32(pnx_sp0 + (-68));
        xi_st32(XI_PTR(unsigned char *, eax) + (104), (uint32_t)(t40));
        t42 = xi_ld32(pnx_sp0 + (-124));
        xi_st32(XI_PTR(unsigned char *, eax) + (108), (uint32_t)(t41));
        t43 = xi_ld32(pnx_sp0 + (-144));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t42));
        t44 = xi_ld32(pnx_sp0 + (-120));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t43));
        t45 = xi_ld32(pnx_sp0 + (-140));
        xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t44));
        t46 = xi_ld32(pnx_sp0 + (-112));
        xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(t45));
        t47 = xi_ld32(pnx_sp0 + (-132));
        xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(t46));
        t48 = xi_ld32(pnx_sp0 + (-116));
        xi_st32(XI_PTR(unsigned char *, eax) + (60), (uint32_t)(t47));
        t49 = xi_ld32(pnx_sp0 + (-136));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (40), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, eax) + (64), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (68), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, eax) + (84), (uint32_t)(t48));
        xi_st32(XI_PTR(unsigned char *, eax) + (88), (uint32_t)(t49));
        xi_st32(XI_PTR(unsigned char *, eax) + (92), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)(0x3f800000u));
        *out_edx = t49;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        pnx_gcall(0x100441a0u, 0x0u, 0u, 0u, 0u, 0u);
        t50 = (*out_edx);
        edx = t50;
E_10042a59:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
        t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t51));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t51) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t51) + (0))), (uint32_t)(uintptr_t)(t51), 0u, 0u);
E_10042a6f:
        t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bb88u))) + (12));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t52));
        t53 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bb88u))) + (8));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(t53));
        t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bb88u))) + (4));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t54));
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        (KO_MapLocation_fn_10009ea0(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3528))), t54, t53, t52, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10042a90:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
        t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t55));
        *out_eax = t55;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t55) + (0));
        t56 = xi_ld32(XI_PTR(unsigned char *, t55) + (0));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t57 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047bfa8u))), (uint32_t)(uintptr_t)(t55), 0u, (uint32_t)(uintptr_t)(ebx));
        t58 = (*out_edx);
        eax = t57;
        edx = t58;
E_10042aa7:
        if (((XI_GLOBAL(uint8_t, 0x1047bb40u)) & 2u) != 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb40u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb40u));
E_10042ab5:
            XI_GLOBAL(uint8_t, 0x1047bb40u) = (uint8_t)((uint8_t)(eax | 2u));
;
            *out_eax = eax;
            *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 2u);
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
            t59 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bb50u)), 0u);
            t60 = (*out_ecx);
            t61 = (*out_edx);
            eax = t59;
            ecx = t60;
            edx = t61;
E_10042ac9:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0x10042ce0u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
            t62 = fn_103134c6(0x10042ce0u, eax, edx, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t63 = (*out_edx);
            eax = t62;
            edx = t63;
E_10042ad3: ;
        }
E_10042ad6:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0x10353028u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x103530d0u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t64 = (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047bb50u), 0x103530d0u, 0x10353028u, edi, edx, esi, in_ebp, ebx, edi, esi, 0x103530d0u, 0x10353028u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t65 = (*out_edx);
        eax = t64;
        edx = t65;
E_10042aea:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        (CMoVuElem_Draw(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bba8u))), 0u, 2u, 5u, 0u, ebx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t66 = (*out_edx);
        edx = t66;
E_10042afc:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
        t67 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t67));
        *out_eax = t67;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t68 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t67) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t67) + (0))), (uint32_t)(uintptr_t)(t67), 0u, 0u);
        t69 = (*out_edx);
        eax = t68;
        edx = t69;
E_10042b12:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t70 = CMoD3mLightmapElem_do_PopRenderTargetDefault(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))), 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
E_10042b1f:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(6u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t72 = (DynVB_Reserve(XI_CAST(unsigned char *, 6u), 6u, (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t73 = (*out_edx);
        eax = t72;
        edx = t73;
E_10042b2c:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t74 = DynVB_Lock(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bbacu))), eax, ebx, edi, esi, ebx, edi, esi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t74;
E_10042b37:
        ecx = eax + 0x24u;
        edx = 5u;
L_10042b3f: ;
E_10042b3f:
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x808080u));
        if (edx != 1u)
        {
            ecx = ecx + 0x18u;
            edx = edx - 1u;
            goto L_10042b3f;
        }
E_10042b4b:
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)((XI_GLOBAL(uint32_t, 0x1047bc0cu))));
        xi_st32(XI_PTR(unsigned char *, eax) + (120), (uint32_t)(0xbf800000u));
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(0xbf800000u));
        xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(0xbf800000u));
        xi_st32(XI_PTR(unsigned char *, eax) + (128), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (104), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (80), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (32), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (124), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (48), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, eax) + (76), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (96), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (100), (uint32_t)(0x3f800000u));
        ecx = 0u;
        edx = eax + 0x14u;
L_10042b96: ;
E_10042b96:
        d75 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)))) * (double)(XI_GLOBAL(float, 0x10329e94u)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (-4), (float)((float)d75));
        d76 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)))) * (double)(XI_GLOBAL(float, 0x10329e94u)));
        xi_stf32(XI_PTR(unsigned char *, edx) + (0), (float)((float)d76));
        if ((int32_t)(ecx + 4u) < 20)
        {
            ecx = ecx + 4u;
            edx = edx + 0x18u;
            goto L_10042b96;
        }
        edx = edx + 0x18u;
E_10042bbb:
        d77 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-124)) * (double)(XI_GLOBAL(float, 0x10329e94u)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (136), (float)((float)d77));
        d78 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-144)) * (double)(XI_GLOBAL(float, 0x10329e94u)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (140), (float)((float)d78));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        pnx_gcall(0x100441a0u, 0x0u, 0u, 0u, 0u, 0u);
        t79 = (*out_edx);
        edx = t79;
E_10042be6:
        t80 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
        t81 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t82 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
        xi_st32(XI_PTR(unsigned char *, t81) + (2704), (uint32_t)(t80));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-140)));
        (RegisterWithProcessor(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), xi_ld32(pnx_sp0 + (-180)), xi_ld32(pnx_sp0 + (-176)), xi_ld32(pnx_sp0 + (-172)), edi, edx, esi, in_fswx, in_ebp, ebx, edi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t83 = (*out_edx);
        edx = t83;
        ebx = t82;
E_10042c06:
        t84 = xi_ld32(pnx_sp0 + (-108));
        esi = xi_ld32(pnx_sp0 + (-104));
        edi = ebx;
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        d85 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t84) + (404)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (48)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (48), (float)((float)d85));
        d86 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t84) + (404)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (52)));
        xi_stf32(XI_PTR(unsigned char *, ebx) + (52), (float)((float)d86));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-180)));
        (CMoDX_SetWorldMatrix((XI_GLOBAL(uint32_t, 0x1047bfa8u)), ebx, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10042c3b:
        t87 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bb88u))) + (4));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t87));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
        t88 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t88));
        *out_eax = t88;
        *out_edx = t87;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t89 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772))) + (0))), (uint32_t)(uintptr_t)(t88), 0u, (uint32_t)(uintptr_t)(t87));
        t90 = (*out_edx);
        eax = t89;
        edx = t90;
E_10042c5a:
        if (((XI_GLOBAL(uint8_t, 0x1047bb40u)) & 4u) != 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb40u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb40u));
E_10042c63:
            XI_GLOBAL(uint8_t, 0x1047bb40u) = (uint8_t)((uint8_t)(eax | 4u));
;
            *out_eax = eax;
            *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 4u);
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
            t91 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bb44u)), 0u);
            t92 = (*out_ecx);
            t93 = (*out_edx);
            eax = t91;
            ecx = t92;
            edx = t93;
E_10042c78:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(0x10042cd0u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
            t94 = fn_103134c6(0x10042cd0u, eax, edx, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t95 = (*out_edx);
            eax = t94;
            edx = t95;
E_10042c82: ;
        }
E_10042c85:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0x10353108u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x10353178u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        t96 = (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047bb44u), 0x10353178u, 0x10353108u, edi, edx, esi, in_ebp, ebx, edi, esi, 0x10353178u, 0x10353108u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t97 = (*out_edx);
        eax = t96;
        edx = t97;
E_10042c99:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
        (CMoVuElem_Draw(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bbacu))), 0u, 4u, 6u, 0u, ebx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_10042cac:
        t98 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
        t99 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        xi_st32(XI_PTR(unsigned char *, t99) + (2704), (uint32_t)(t98));
        xi_st32(XI_PTR(unsigned char *, t98 * 4u + t99 + 0xa10u), (uint32_t)(ebx));
    }
E_10042cc5:
    *out_ebx = xi_ld32(pnx_sp0 + (-168));
    *out_esi = xi_ld32(pnx_sp0 + (-176));
    *out_edi = xi_ld32(pnx_sp0 + (-180));
    *out_ebp = xi_ld32(pnx_sp0 + (-172));
    return;
}
