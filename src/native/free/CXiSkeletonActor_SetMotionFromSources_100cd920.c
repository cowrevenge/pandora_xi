/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cd920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_SetMotionFromSources_100cd920.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "KzMotionQueList_DeleteAll_1001b140.h"
#include "KzMotionQueList_IsExistZombiQue_1001b360.h"
#include "List_GetTail_1002c7c0.h"
#include "SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native_100cd540.h"
#include "XiActor_GetRace_10084420.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CXiSkeletonActor_SetMotionFromSources(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg11, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x28, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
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
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100cd94eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_100cd94e;
    case 0x100cd951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100cd951;
    case 0x100cd95cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_100cd95c;
    case 0x100cd969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100cd969;
    case 0x100cd972u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_100cd972;
    case 0x100cd99au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd99a;
    case 0x100cd9a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd9a6;
    case 0x100cd9abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd9ab;
    case 0x100cd9bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd9bd;
    case 0x100cd9c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd9c9;
    case 0x100cd9d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd9d5;
    case 0x100cd9ddu: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd9dd;
    case 0x100cda05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cda05;
    case 0x100cda19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cda19;
    case 0x100cda33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cda33;
    case 0x100cda6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_100cda6e;
    case 0x100cda7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_100cda7e;
    case 0x100cda8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cda8f;
    case 0x100cdaa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdaa3;
    case 0x100cdae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdae4;
    case 0x100cdaf1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdaf1;
    case 0x100cdaffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdaff;
    case 0x100cdb0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb0e;
    case 0x100cdb1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb1b;
    case 0x100cdb27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb27;
    case 0x100cdb31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb31;
    case 0x100cdb3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb3f;
    case 0x100cdb4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb4d;
    case 0x100cdb5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb5b;
    case 0x100cdb69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb69;
    case 0x100cdb77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb77;
    case 0x100cdb85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb85;
    case 0x100cdb93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdb93;
    case 0x100cdba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdba5;
    case 0x100cdbb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdbb9;
    case 0x100cdbd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdbd3;
    case 0x100cdc1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_100cdc1e;
    case 0x100cdc36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdc36;
    case 0x100cdc50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdc50;
    case 0x100cdc56u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdc56;
    case 0x100cdc68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdc68;
    case 0x100cdc82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdc82;
    case 0x100cdc86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_100cdc86;
    case 0x100cdcc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_100cdcc5;
    case 0x100cdcdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdcda;
    case 0x100cdcdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdcdf;
    case 0x100cdce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdce7;
    case 0x100cdcf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdcf4;
    case 0x100cdd01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdd01;
    case 0x100cdd05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdd05;
    case 0x100cdd0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdd0c;
    case 0x100cdd15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdd15;
    case 0x100cdd1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdd1d;
    case 0x100cdd25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdd25;
    case 0x100cdd29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdd29;
    case 0x100cdd35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cdd35;
    default: break;
    }
E_100cd920:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x1048a38cu) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-44)));
    t1 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        loc_14 = 0u;
        loc_18 = 0u;
    loc_10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u);
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
        edx = t2;
E_100cd94e:
        ebx = 0u;
        ebp = eax + 0x24u;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        loc_14 = 0u;
        loc_18 = 0u;
    loc_10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u);
L_100cd951: ;
E_100cd951:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
        t3 = KzMotionQueList_IsExistZombiQue(XI_CAST(unsigned char *, ebp), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        if ((uint8_t)t3 == 0u)
        {
            eax = t3;
            edx = t4;
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            edx = t4;
            pf = PARITY((uint8_t)t3);
            zf = (uint8_t)t3 == 0u;
            sf = (int8_t)t3 < 0;
E_100cd95c:
            t5 = xi_ld32(pnx_sp0 + (-24)) | 1u << (ebx & 0x1fu);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(t5));
            eax = 1u << (ebx & 0x1fu);
            loc_18 = t5;
        }
E_100cd969:
        if ((int32_t)(ebx + 1u) < 3)
        {
            ebx = ebx + 1u;
            ebp = ebp + 0x14u;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_100cd951;
        }
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_100cd972:
    xi_st8(pnx_sp0 + (-26), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-25), (uint8_t)((arg1 & 0xff000000u) == 0x3f000000u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t6 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t7 = (*out_edx);
    if (t6 == 6u)
    {
        eax = t6;
        edx = t7;
        goto L_100cd9a6;
    }
    eax = t6;
    edx = t7;
E_100cd99a:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t8 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t9 = (*out_edx);
    if (t8 != 7u)
    {
        eax = t8;
        edx = t9;
        goto L_100cd9ab;
    }
    eax = t8;
    edx = t9;
L_100cd9a6: ;
E_100cd9a6:
    xi_st8(pnx_sp0 + (-26), (uint8_t)(1u));
L_100cd9ab: ;
E_100cd9ab:
    if ((int8_t)xi_ld8(self + (136)) < 0)
    {
        ebp = arg_0x28;
        goto L_100cd9d5;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (136));
    ebp = arg_0x28;
E_100cd9bd:
    if (xi_ld8(pnx_sp0 + (-25)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-25));
        goto L_100cda7e;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-25));
E_100cd9c9:
    if (xi_ld8(pnx_sp0 + (-26)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-26));
        goto L_100cda7e;
    }
L_100cd9d5: ;
E_100cd9d5:
    if (arg11 == 0u) goto L_100cda05;
E_100cd9dd:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
    eax = arg11;
    edx = arg2;
    loc_30 = ebp;
L_100cda6e: ;
E_100cda6e:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t19 = (uint32_t)(uintptr_t)(SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, loc_30, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, eax, arg1, arg3, arg7, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t20 = (*out_edx);
    if ((uint8_t)t19 != 0u)
    {
        eax = t19;
        edx = t20;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_100cdcc5;
    }
    eax = t19;
    edx = t20;
L_100cda7e: ;
E_100cda7e:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t21 = (List_GetTail((uint32_t)(uintptr_t)(xi_ld32(self + (2020))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t22 = (*out_edx);
    if (t21 == 0u)
    {
        edx = t22;
        goto L_100cdae4;
    }
    eax = t21;
    edx = t22;
    edi = t21;
L_100cda8f: ;
E_100cda8f:
    t23 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
    arg_0x28 = (uint32_t)(t23);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t24 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40))), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    if ((uint8_t)t24 == 0u)
    {
        eax = t24;
        edx = t25;
        goto L_100cdb0e;
    }
E_100cdaa3:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
    t26 = arg_0x28;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t26));
    *out_eax = arg1;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t27 = (uint32_t)(uintptr_t)(SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t26, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, ebp, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, t26, arg1, arg3, arg7, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t28 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) != 0u)
    {
        eax = t27;
        edx = t28;
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
        goto L_100cda8f;
    }
    edx = t28;
L_100cdae4: ;
E_100cdae4:
    if (xi_ld32(self + (112)) == 0u) goto L_100cdc56;
    eax = xi_ld32(self + (112));
E_100cdaf1:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t29 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t30 = (*out_edx);
    if (t29 > 8u)
    {
        eax = t29;
        edx = t30;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_100cdcc5;
    }
    eax = t29;
E_100cdaff:
    t31 = xi_ld32(XI_PTR(unsigned char *, 0x100cdd44u + xi_ld8(XI_PTR(unsigned char *, 0x100cdd50u + eax)) * 4u));
    switch (t31 - XI_RD)
    {
    case 0x100cdb1bu: edx = xi_ld8(XI_PTR(unsigned char *, 0x100cdd50u + eax)); goto L_100cdb1b;
    case 0x100cdba5u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100cdd50u + eax)); goto L_100cdba5;
    case 0x100cdcc5u: edx = xi_ld8(XI_PTR(unsigned char *, 0x100cdd50u + eax)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto L_100cdcc5;
    default: XI_TRAP(0x100cdb07u, "switch");
    }
    return 0;
L_100cda05: ;
E_100cda05:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40))));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t10 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t11 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (1024))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40)))));
    t12 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t11) + (0)) == 0u)
    {
        eax = t11;
        edx = t12;
        goto L_100cda7e;
    }
E_100cda19:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40));
    *out_edx = xi_ld32(self + (0));
    t13 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t14 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (1024))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40)))));
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = YmResource_fn_10071060(XI_CAST(struct YmResource *, t14), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        edx = t17;
        goto L_100cda7e;
    }
E_100cda33:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t18 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (1024))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40)))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
    eax = xi_ld32(XI_PTR(unsigned char *, t18) + (0));
    edx = arg1;
    loc_30 = ebp;
    goto L_100cda6e;
L_100cdb0e: ;
E_100cdb0e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    loc_14 = 1u;
L_100cdcc5: ;
E_100cdcc5:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t88 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(xi_ld32(pnx_sp0 + (-16)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, t88) + (0)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1048a38cu));
        goto L_100cdd1d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t88) + (0));
    ecx = (XI_GLOBAL(uint32_t, 0x1048a38cu));
E_100cdcda:
    if (!(ecx & 1u)) goto L_100cdd1d;
E_100cdcdf:
    if (xi_ld32(pnx_sp0 + (-20)) != 0u) goto L_100cdd35;
    edx = xi_ld32(pnx_sp0 + (-20));
E_100cdce7:
    ebx = eax + 0x24u;
    ebp = xi_ld32(pnx_sp0 + (-24));
    esi = 0u;
    edi = ecx ^ xi_ld32(pnx_sp0 + (-24));
    cf = 0u;
    pf = PARITY(0u);
    zf = 1u;
    sf = 0u;
    of = 0u;
L_100cdcf4: ;
E_100cdcf4:
    if ((edi & 1u << (esi & 0x1fu)) != 0u)
    {
        eax = 1u << (esi & 0x1fu);
E_100cdd01:
        if ((ebp & eax) != 0u)
        {
E_100cdd05:
            *out_edx = edx;
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
            (KzMotionQueList_DeleteAll(ebx, eax, esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t89 = (*out_edx);
            edx = t89;
        }
    }
E_100cdd0c:
    if ((int32_t)(esi + 1u) < 3)
    {
        ebx = ebx + 0x14u;
        cf = esi + 1u < 3u;
        pf = PARITY((uint8_t)(esi - 2u));
        zf = esi == 2u;
        sf = (int32_t)(esi - 2u) < 0;
        of = ((esi + 1u ^ 3u) & (esi + 1u ^ esi - 2u)) >> 0x1fu;
        esi = esi + 1u;
        goto L_100cdcf4;
    }
E_100cdd15:
    ecx = (XI_GLOBAL(uint32_t, 0x1048a38cu));
L_100cdd25: ;
E_100cdd25:
    if (ecx == 0u) goto L_100cdd35;
E_100cdd29:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return 0u;
L_100cdb1b: ;
E_100cdb1b:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t32 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, edi, edx, esi, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t33 = (*out_edx);
    if ((int32_t)t32 >= 29)
    {
        edx = t33;
        goto L_100cdba5;
    }
    edx = t33;
E_100cdb27:
    if (xi_ld32(self + (2020)) != 0u) goto L_100cdba5;
E_100cdb31:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t34 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t35 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t36 = (*out_edx);
    if (t35 != 0u)
    {
        edx = t36;
        goto L_100cdba5;
    }
    eax = t35;
E_100cdb3f:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t37 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t38 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t39 = (*out_edx);
    if (t38 != 0u)
    {
        edx = t39;
        goto L_100cdba5;
    }
    edx = t39;
E_100cdb4d:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t40 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t41 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (864))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t42 = (*out_edx);
    if (t41 != 0u)
    {
        edx = t42;
        goto L_100cdba5;
    }
    eax = t41;
E_100cdb5b:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t43 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t44 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t45 = (*out_edx);
    if (t44 != 0u)
    {
        edx = t45;
        goto L_100cdba5;
    }
    edx = t45;
E_100cdb69:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t46 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t47 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (888))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t48 = (*out_edx);
    if (t47 != 0u)
    {
        edx = t48;
        goto L_100cdba5;
    }
    eax = t47;
E_100cdb77:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t49 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t50 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (900))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t51 = (*out_edx);
    if (t50 != 0u)
    {
        edx = t51;
        goto L_100cdba5;
    }
    edx = t51;
E_100cdb85:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t52 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t53 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (916))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t54 = (*out_edx);
    if (t53 != 0u)
    {
        edx = t54;
        goto L_100cdba5;
    }
    eax = t53;
E_100cdb93:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t55 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t56 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (932))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t57 = (*out_edx);
    if (t56 == 0u)
    {
        eax = t56;
        edx = t57;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_100cdcc5;
    }
    edx = t57;
L_100cdba5: ;
E_100cdba5:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36))));
    *out_eax = xi_ld32(self + (0));
    t58 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t59 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (1024))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36)))));
    if (xi_ld32(XI_PTR(unsigned char *, t59) + (0)) == 0u) goto L_100cdc1e;
E_100cdbb9:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40));
    *out_edx = xi_ld32(self + (0));
    t60 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t61 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (1024))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (40)))));
    t62 = (*out_edx);
    t63 = YmResource_fn_10071060(XI_CAST(struct YmResource *, t61), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    if ((uint8_t)t63 == 0u) goto L_100cdc1e;
E_100cdbd3:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (44))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (44));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t64 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (1024))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (44)))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t64) + (0));
    *out_edx = arg1;
    t65 = xi_ld32(XI_PTR(unsigned char *, t64) + (0));
    t66 = (uint32_t)(uintptr_t)(SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t65, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, ebp, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, t65, arg1, arg3, arg7, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t67 = (*out_edx);
    if ((uint8_t)t66 != 0u)
    {
        eax = t66;
        edx = t67;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_100cdcc5;
    }
L_100cdc1e: ;
E_100cdc1e:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = xi_ld32(self + (0));
    t68 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t69 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t68) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)))));
    t70 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t69) + (0)) == 0u)
    {
        eax = t69;
        edx = t70;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_100cdcc5;
    }
E_100cdc36:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = xi_ld32(self + (0));
    t71 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t72 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t71) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))));
    t73 = (*out_edx);
    *out_edx = t73;
    t74 = YmResource_fn_10071060(XI_CAST(struct YmResource *, t72), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t75 = (*out_edx);
    if ((uint8_t)t74 == 0u)
    {
        eax = t74;
        edx = t75;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_100cdcc5;
    }
E_100cdc50:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
L_100cdc86: ;
E_100cdc86:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t84 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax)));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg9));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t84) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t84) + (0));
    *out_edx = arg1;
    t85 = xi_ld32(XI_PTR(unsigned char *, t84) + (0));
    t86 = (uint32_t)(uintptr_t)(SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t85, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, ebp, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, t85, arg1, arg3, arg7, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_100cdcc5;
L_100cdc56: ;
E_100cdc56:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36));
    *out_edx = xi_ld32(self + (0));
    t76 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t77 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t76) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36)))));
    t78 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t77) + (0)) == 0u)
    {
        eax = t77;
        edx = t78;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_100cdcc5;
    }
E_100cdc68:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36));
    *out_edx = xi_ld32(self + (0));
    t79 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t80 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t79) + (476))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36)))));
    t81 = (*out_edx);
    *out_edx = t81;
    t82 = YmResource_fn_10071060(XI_CAST(struct YmResource *, t80), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t83 = (*out_edx);
    if ((uint8_t)t82 == 0u)
    {
        eax = t82;
        edx = t83;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_100cdcc5;
    }
E_100cdc82:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (36));
    goto L_100cdc86;
L_100cdd1d: ;
E_100cdd1d:
    if (xi_ld32(pnx_sp0 + (-20)) != 0u) goto L_100cdd35;
    goto L_100cdd25;
L_100cdd35: ;
E_100cdd35:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    return 1u;
    return eax;
}
