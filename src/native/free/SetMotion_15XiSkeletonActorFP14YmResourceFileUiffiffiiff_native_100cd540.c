/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cd540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native_100cd540.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CYyMotionQue_SetSlotMotion_1001a660.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "MotionQueList_QueueMotion_1001a6e0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResourceFile_FindFile_10072270.h"
#include "fn_103128b2_103128b2.h"

uint32_t SetMotion_15XiSkeletonActorFP14YmResourceFileUiffiffiiff_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t arg_0x20, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x78u;
uint32_t cf;
    double d44;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_3c;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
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
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100cd579u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cd579;
    case 0x100cd581u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cd581;
    case 0x100cd585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cd585;
    case 0x100cd587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100cd587;
    case 0x100cd5a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd5a9;
    case 0x100cd5bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd5bc;
    case 0x100cd5cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd5cb;
    case 0x100cd5d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd5d0;
    case 0x100cd5e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd5e8;
    case 0x100cd5edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd5ed;
    case 0x100cd5f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd5f7;
    case 0x100cd606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd606;
    case 0x100cd616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd616;
    case 0x100cd626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd626;
    case 0x100cd62eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd62e;
    case 0x100cd637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd637;
    case 0x100cd650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd650;
    case 0x100cd660u: edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd660;
    case 0x100cd66au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd66a;
    case 0x100cd6a3u: edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd6a3;
    case 0x100cd6adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd6ad;
    case 0x100cd6e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd6e4;
    case 0x100cd6ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd6ff;
    case 0x100cd716u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd716;
    case 0x100cd71au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd71a;
    case 0x100cd725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd725;
    case 0x100cd729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd729;
    case 0x100cd740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd740;
    case 0x100cd75eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd75e;
    case 0x100cd762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd762;
    case 0x100cd76au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd76a;
    case 0x100cd76eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd76e;
    case 0x100cd770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd770;
    case 0x100cd78fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd78f;
    case 0x100cd7a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd7a2;
    case 0x100cd7afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd7af;
    case 0x100cd7b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd7b4;
    case 0x100cd7ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd7cc;
    case 0x100cd7d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd7d1;
    case 0x100cd7dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd7df;
    case 0x100cd7eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd7ee;
    case 0x100cd7feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd7fe;
    case 0x100cd80au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd80a;
    case 0x100cd813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd813;
    case 0x100cd820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd820;
    case 0x100cd830u: edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd830;
    case 0x100cd83au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd83a;
    case 0x100cd870u: edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd870;
    case 0x100cd87au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd87a;
    case 0x100cd8aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd8ae;
    case 0x100cd8c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd8c3;
    case 0x100cd8dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd8da;
    case 0x100cd8deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd8de;
    case 0x100cd8e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd8e9;
    case 0x100cd8edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd8ed;
    case 0x100cd904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_100cd904;
    default: break;
    }
E_100cd540:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    t1 = arg_0x20;
    t2 = arg_0x8;
    xi_st8(pnx_sp0 + (-63), (uint8_t)(t2 == 0x2a706d6au));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-64), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-62), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-61), (uint8_t)(0u));
    arg_0x8 = (uint32_t)(t2 & 0xffffffu);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t1));
    edx = in_edx;
    ebx = t1;
    ebp = t1;
    loc_44 = in_ebx;
    loc_48 = in_ebp;
    loc_4c = in_esi;
    loc_50 = in_edi;
    loc_3c = t1;
L_100cd579: ;
E_100cd579:
    if (arg_0x4 == 0u)
    {
        edi = arg_0x4;
E_100cd585:
        eax = 0u;
    }
    else
    {
        edi = arg_0x4;
E_100cd581:
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
E_100cd587:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0xffffffu));
    t3 = arg_0x8;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-56))), XI_CAST(uint32_t *, eax), 0x2bu, t3, 0xffffffu, ebx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-36)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-36));
        edx = t5;
        goto L_100cd71a;
    }
    eax = xi_ld32(pnx_sp0 + (-36));
    ecx = t4;
L_100cd5a9: ;
E_100cd5a9:
    t6 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (20))) + (0))) + (35));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (20))) + (0));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st8(pnx_sp0 + (-62), (uint8_t)((uint8_t)t6));
    if ((int32_t)ebx >= 5)
    {
        eax = (eax & 0xffffff00u) | t6;
        edx = t7;
        ebp = ebx;
        edi = t8;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t6;
        edx = t7;
        edi = t8;
E_100cd5bc:
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-62))));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
        t9 = (fn_103128b2((uint32_t)(pnx_sp0_src + (uint32_t)(-62)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
        ebp = t9;
    }
E_100cd5cb:
    if ((int32_t)ebp < 7)
    {
E_100cd5e8:
        if (ebp != 2u) goto L_100cd626;
E_100cd5ed:
        if (xi_ld8(self + (2177)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (2177));
            goto L_100cd626;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(self + (2177));
E_100cd5f7:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t16 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t17 = (*out_edx);
        if (t16 == 0u)
        {
            eax = t16;
            edx = t17;
            goto L_100cd6ff;
        }
        eax = t16;
        edx = t17;
E_100cd606:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t18 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t19 = (*out_edx);
        if (t18 == 1u)
        {
            eax = t18;
            edx = t19;
            goto L_100cd6ff;
        }
        eax = t18;
        edx = t19;
E_100cd616:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t20 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t21 = (*out_edx);
        if (t20 == 6u)
        {
            eax = t20;
            edx = t21;
            goto L_100cd6ff;
        }
        eax = t20;
        edx = t21;
L_100cd626: ;
E_100cd626:
        if (xi_ld8(pnx_sp0 + (-63)) == 0u)
        {
            cf = 0u;
            pf = PARITY(xi_ld8(pnx_sp0 + (-63)));
            zf = xi_ld8(pnx_sp0 + (-63)) == 0u;
            sf = (int8_t)xi_ld8(pnx_sp0 + (-63)) < 0;
            of = 0u;
            goto L_100cd637;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-63));
E_100cd62e:
        if (ebp == 1u) goto L_100cd6ff;
        cf = ebp < 1u;
        pf = PARITY((uint8_t)(ebp - 1u));
        zf = ebp == 1u;
        sf = (int32_t)(ebp - 1u) < 0;
        of = ((ebp ^ 1u) & (ebp ^ ebp - 1u)) >> 0x1fu;
L_100cd637: ;
E_100cd637:
        t22 = 1u << (ebp & 0x1fu);
        t23 = (XI_GLOBAL(uint32_t, 0x1048a38cu));
        arg_0x20 = (uint32_t)(t22);
        if ((t23 & 1u << (ebp & 0x1fu)) != 0u)
        {
            eax = t22;
        }
        else
        {
E_100cd650:
            if (arg9 == 0u)
            {
E_100cd6a3:
                *out_eax = arg9;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t29 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                t30 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, t29) + (0)) == 0u)
                {
                    edx = t30;
                }
                else
                {
                    eax = t29;
                    edx = t30;
E_100cd6ad:
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t31 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg11));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg10));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg7));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg6));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
                    t32 = arg_0x10;
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t32));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg3));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(uintptr_t)(self));
                    *out_edx = arg3;
                    (CYyMotionQue_SetSlotMotion(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31) + (0)) + 0x24u), (uint32_t)(uintptr_t)(self), edi, arg3, t32, arg5, arg6, arg7, ebp, arg10, arg11, edx, (pnx_esp - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t33 = (*out_edx);
                    edx = t33;
                }
            }
            else
            {
E_100cd660:
                *out_eax = arg9;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t24 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                t25 = (*out_edx);
                if (xi_ld32(XI_PTR(unsigned char *, t24) + (0)) == 0u)
                {
                    edx = t25;
                }
                else
                {
                    eax = t24;
                    edx = t25;
E_100cd66a:
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t26 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg11));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg10));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg7));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg6));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
                    t27 = arg_0x10;
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(t27));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg3));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-120), (uint32_t)(uintptr_t)(self));
                    *out_edx = t27;
                    (MotionQueList_QueueMotion(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0)) + 0x24u), (uint32_t)(uintptr_t)(self), edi, arg3, t27, arg5, arg6, arg7, ebp, arg10, arg11, edi, edx, 0u, (pnx_esp - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                    t28 = (*out_edx);
                    edx = t28;
                }
            }
E_100cd6e4:
            t34 = (XI_GLOBAL(uint32_t, 0x1048a38cu)) | arg_0x20;
            t35 = arg_0x20;
            t36 = xi_ld32(pnx_sp0 + (-60));
            XI_GLOBAL(uint32_t, 0x1048a38cu) = (uint32_t)(t34);
;
            xi_st8(pnx_sp0 + (-64), (uint8_t)(1u));
            eax = t35;
            ebx = t36;
        }
    }
    else
    {
E_100cd5d0:
        t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (32));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1035f850u));
        *out_eax = t12;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        pnx_esp = pnx_sp0_src - 0x58u;
        t14 = (ErrorReport_NoOpVarargsA(), 0u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
L_100cd6ff: ;
E_100cd6ff:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-56)), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-36)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-36));
        ecx = t37;
        goto L_100cd5a9;
    }
    eax = xi_ld32(pnx_sp0 + (-36));
    edx = t38;
E_100cd716:
    edi = arg_0x4;
L_100cd71a: ;
E_100cd71a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t39 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, edi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t40 = (*out_edx);
    if (t39 == 0u)
    {
        eax = t39;
        edx = t40;
        goto L_100cd740;
    }
    eax = t39;
    edx = t40;
E_100cd725:
    if (eax == xi_ld32(XI_PTR(unsigned char *, edi) + (0))) goto L_100cd740;
E_100cd729:
    t41 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    t42 = (XI_GLOBAL(uint32_t, 0x1047d130u));
    arg_0x4 = (uint32_t)(t41);
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t42 - 1u);
;
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_100cd579;
L_100cd740: ;
E_100cd740:
    t43 = xi_ld8(pnx_sp0 + (-63));
    d44 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) * (double)(XI_GLOBAL(float, 0x1032df40u)));
    arg_0x8 = (uint32_t)(ebp);
    arg_0x10 = xi_as_u32((float)((float)d44));
    if ((uint8_t)t43 == 0u)
    {
        eax = (eax & 0xffffff00u) | t43;
    }
    else
    {
E_100cd75e:
        ebx = arg_0x10;
L_100cd762: ;
E_100cd762:
        if (arg_0x4 == 0u)
        {
            edi = arg_0x4;
E_100cd76e:
            eax = 0u;
        }
        else
        {
            edi = arg_0x4;
E_100cd76a:
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        }
E_100cd770:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x316e7572u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x2bu));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
        (XiSkeletonActor_fn_100742b0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), XI_CAST(uint32_t *, eax), 0x2bu, 0x316e7572u, 0xffffffffu, ebx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-8)) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-8));
            edx = t46;
            goto L_100cd8de;
        }
        eax = xi_ld32(pnx_sp0 + (-8));
        ecx = t45;
L_100cd78f: ;
E_100cd78f:
        t47 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (20))) + (0));
        t48 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-62), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t47) + (35))));
        if ((int32_t)ebp >= 5)
        {
            eax = ebp;
            edx = t47;
            edi = t48;
        }
        else
        {
            eax = ebp;
            edx = t47;
            edi = t48;
E_100cd7a2:
            xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-62))));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
            t49 = (fn_103128b2((uint32_t)(pnx_sp0_src + (uint32_t)(-62)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
            t50 = (*out_ecx);
            t51 = (*out_edx);
            eax = t49;
            ecx = t50;
            edx = t51;
        }
E_100cd7af:
        if ((int32_t)eax < 7)
        {
E_100cd7cc:
            if (eax != 2u)
            {
E_100cd80a:
                if (eax == 1u)
                {
E_100cd813:
                    if (((XI_GLOBAL(uint8_t, 0x1048a38cu)) & 2u) == 0u)
                    {
E_100cd820:
                        if (arg9 == 0u)
                        {
E_100cd870:
                            *out_eax = arg9;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t66 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                            t67 = (*out_edx);
                            if (xi_ld32(XI_PTR(unsigned char *, t66) + (0)) == 0u)
                            {
                                edx = t67;
                            }
                            else
                            {
                                eax = t66;
                                edx = t67;
E_100cd87a:
                                *out_eax = eax;
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t68 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                                xi_st32(pnx_sp0 + (-84), (uint32_t)(arg11));
                                xi_st32(pnx_sp0 + (-88), (uint32_t)(arg10));
                                xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-96), (uint32_t)(arg7));
                                xi_st32(pnx_sp0 + (-100), (uint32_t)(arg6));
                                xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
                                xi_st32(pnx_sp0 + (-108), (uint32_t)(ebx));
                                xi_st32(pnx_sp0 + (-112), (uint32_t)(arg3));
                                xi_st32(pnx_sp0 + (-116), (uint32_t)(edi));
                                xi_st32(pnx_sp0 + (-120), (uint32_t)(uintptr_t)(self));
                                *out_edx = arg3;
                                (CYyMotionQue_SetSlotMotion(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t68) + (0)) + 0x24u), (uint32_t)(uintptr_t)(self), edi, arg3, ebx, arg5, arg6, arg7, 1u, arg10, arg11, edx, (pnx_esp - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                t69 = (*out_edx);
                                edx = t69;
                            }
                        }
                        else
                        {
E_100cd830:
                            *out_eax = arg9;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t62 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                            t63 = (*out_edx);
                            if (xi_ld32(XI_PTR(unsigned char *, t62) + (0)) == 0u)
                            {
                                edx = t63;
                            }
                            else
                            {
                                eax = t62;
                                edx = t63;
E_100cd83a:
                                *out_eax = eax;
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t64 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
                                xi_st32(pnx_sp0 + (-84), (uint32_t)(arg11));
                                xi_st32(pnx_sp0 + (-88), (uint32_t)(arg10));
                                xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-96), (uint32_t)(arg7));
                                xi_st32(pnx_sp0 + (-100), (uint32_t)(arg6));
                                xi_st32(pnx_sp0 + (-104), (uint32_t)(arg5));
                                xi_st32(pnx_sp0 + (-108), (uint32_t)(ebx));
                                xi_st32(pnx_sp0 + (-112), (uint32_t)(arg3));
                                xi_st32(pnx_sp0 + (-116), (uint32_t)(edi));
                                xi_st32(pnx_sp0 + (-120), (uint32_t)(uintptr_t)(self));
                                *out_edx = arg3;
                                (MotionQueList_QueueMotion(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t64) + (0)) + 0x24u), (uint32_t)(uintptr_t)(self), edi, arg3, ebx, arg5, arg6, arg7, 1u, arg10, arg11, edi, edx, 0u, (pnx_esp - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                t65 = (*out_edx);
                                edx = t65;
                            }
                        }
E_100cd8ae:
                        t70 = (XI_GLOBAL(uint32_t, 0x1048a38cu));
                        t71 = arg_0x8;
                        xi_st8(pnx_sp0 + (-64), (uint8_t)(1u));
                        t72 = (t70 & 0xffffff00u) | (uint8_t)(t70 | 2u);
                        XI_GLOBAL(uint32_t, 0x1048a38cu) = (uint32_t)(t72);
;
                        eax = t72;
                        ebp = t71;
                    }
                }
            }
            else
            {
E_100cd7d1:
                if (xi_ld8(self + (2177)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(self + (2177));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(self + (2177));
E_100cd7df:
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t56 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                    t57 = (*out_edx);
                    if (t56 == 0u)
                    {
                        eax = t56;
                        edx = t57;
                    }
                    else
                    {
                        eax = t56;
                        edx = t57;
E_100cd7ee:
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t58 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                        t59 = (*out_edx);
                        if (t58 == 1u)
                        {
                            eax = t58;
                            edx = t59;
                        }
                        else
                        {
                            eax = t58;
                            edx = t59;
E_100cd7fe:
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t60 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                            t61 = (*out_edx);
                            eax = t60;
                            edx = t61;
                        }
                    }
                }
            }
        }
        else
        {
E_100cd7b4:
            t52 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (32));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(t52));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1035f850u));
            *out_eax = t52;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t53 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            pnx_esp = pnx_sp0_src - 0x58u;
            t54 = (ErrorReport_NoOpVarargsA(), 0u);
            t55 = (*out_edx);
            eax = t54;
            edx = t55;
        }
E_100cd8c3:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
        (ResourceIter_FindNext((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t73 = (*out_ecx);
        t74 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-8)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-8));
            ecx = t73;
            goto L_100cd78f;
        }
        eax = xi_ld32(pnx_sp0 + (-8));
        edx = t74;
E_100cd8da:
        edi = arg_0x4;
L_100cd8de: ;
E_100cd8de:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
        t75 = (YmResourceFile_FindFile(xi_ld32(XI_PTR(unsigned char *, edi) + (0)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t76 = (*out_edx);
        if (t75 == 0u)
        {
            eax = t75;
            goto L_100cd904;
        }
        eax = t75;
        edx = t76;
E_100cd8e9:
        if (eax == xi_ld32(XI_PTR(unsigned char *, edi) + (0))) goto L_100cd904;
E_100cd8ed:
        t77 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        arg_0x4 = (uint32_t)(t77);
        t78 = (XI_GLOBAL(uint32_t, 0x1047d130u)) - 1u;
        XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)(t78);
;
        goto L_100cd762;
    }
L_100cd904: ;
E_100cd904:
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-64));
    return eax;
}
