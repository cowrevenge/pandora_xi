/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003f440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDistVumElem_fn_1003f440_1003f440.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoVuElem_Draw_10043f40.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlock_ApplyTSS_1006af90.h"
#include "TextureHolder_BindWarped_10075700.h"
#include "YmDistVumElem_fn_1003f8a0_1003f8a0.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "fn_103134c6_103134c6.h"

void YmDistVumElem_fn_1003f440(uint32_t pnx_entry, struct YmDistVumElem *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    double d86;
    double d87;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    switch (pnx_entry)
    {
    case 0x1003f451u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f451;
    case 0x1003f499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f499;
    case 0x1003f4a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f4a1;
    case 0x1003f4c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f4c4;
    case 0x1003f4ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f4cc;
    case 0x1003f4dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f4df;
    case 0x1003f4fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f4fc;
    case 0x1003f503u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f503;
    case 0x1003f50du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f50d;
    case 0x1003f565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f565;
    case 0x1003f576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f576;
    case 0x1003f60au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f60a;
    case 0x1003f60fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f60f;
    case 0x1003f620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f620;
    case 0x1003f622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f622;
    case 0x1003f626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f626;
    case 0x1003f6a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f6a4;
    case 0x1003f6a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f6a9;
    case 0x1003f6b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f6b1;
    case 0x1003f6b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f6b6;
    case 0x1003f6beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f6be;
    case 0x1003f6c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f6c3;
    case 0x1003f6cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f6cb;
    case 0x1003f6d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f6d0;
    case 0x1003f726u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f726;
    case 0x1003f744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f744;
    case 0x1003f766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f766;
    case 0x1003f79eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f79e;
    case 0x1003f7a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f7a7;
    case 0x1003f81fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmDistVumElem *, machine_ebx); in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f81f;
    case 0x1003f83du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f83d;
    case 0x1003f846u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f846;
    case 0x1003f87fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(struct YmDistVumElem *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1003f87f;
    default: break;
    }

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u)) >= 0)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
    E_1003f451: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        t2 = xi_ld32(XI_PTR(unsigned char *, t1));
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t2 + 0xc8u)), 0x12u, 0u, t2, 0u, 3u, t1, 0xfu, 1u);
        t3 = (*out_ecx);
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, t4));
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t5 + 0xc8u)), 0x12u, 0u, t3, 0u, 3u, t4, 0x19u, 5u);
        t6 = (*out_edx);
        t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
        *out_eax = t7;
        *out_edx = t6;
        t8 = xi_ld32(XI_PTR(unsigned char *, t7));
        t9 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t8 + 0xc8u)), 0x12u, 0u, t8, 0u, 3u, t7, 0x18u, 0x60u);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        eax = t9;
        ecx = t10;
        edx = t11;
    }
    E_1003f499: ;
    if ((uint8_t)arg_0x18 == 0u)
    {
    E_1003f4a1: ;
        t12 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x148u));
        t13 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x144u));
        t14 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x140u));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_edx = t14;
        (TextureHolder_BindWarped(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), 0u, arg1, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_esi), (pnx_sp0_src - 0x24u), xi_as_f32(t14), xi_as_f32(t13), t12, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        ecx = t15;
        edx = t16;
    }
    E_1003f4c4: ;
    if (arg_0x14 != 0u)
    {
        edi = arg_0x14;
    }
    else
    {
    E_1003f4cc: ;
        t17 = arg_0x10;
        t18 = arg_0xc;
        t19 = YmDistVumElem_fn_1003f8a0(XI_CAST(struct YmDistVumElem *, (uint32_t)(uintptr_t)(self)), t17, t17, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (pnx_sp0_src - 0x1cu), t18, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &pnx_callee_esi);
        t20 = (*out_ecx);
        ecx = t20;
        edi = t19;
    }
    E_1003f4df: ;
    t21 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    t22 = (uint32_t)(uintptr_t)(self) + (uint16_t)t21 + 0x30u;
    arg_0x14 = t22;
    if ((uint16_t)t21 >= xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu)))
    {
        eax = (t22 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    E_1003f503: ;
        eax = (uint16_t)eax + 0x10000u;
    }
    else
    {
        eax = (t22 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    E_1003f4fc: ;
        eax = (uint16_t)eax;
    }
    E_1003f50d: ;
    t23 = eax + (uint32_t)(uintptr_t)(self) + 0x30u;
    t24 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    t25 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x33u));
    arg_0x10 = t23;
    t26 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au)) * 3u;
    *out_eax = t26;
    *out_edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au)) * 3u;
    t27 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au));
    t28 = DynVB_Reserve(XI_CAST(unsigned char *, (*out_ecx)), t26, (pnx_sp0_src - 0x1cu), out_ecx);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = (XI_GLOBAL(uint32_t, 0x1047bbb0u));
    t31 = DynVB_Lock(0u, XI_CAST(unsigned char *, t30), (*out_eax), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    t34 = (uint8_t)arg_0x18;
    arg_0x18 = 0u;
    if ((uint8_t)t34 == 0u)
    {
        eax = t31;
        ebp = (uint32_t)(uintptr_t)(self) + t24 + ((uint32_t)(int8_t)t25 << 0x10u) + t27 * 6u + 0x30u;
        esi = (uint32_t)(uintptr_t)(self) + t24 + ((uint32_t)(int8_t)t25 << 0x10u) + 0x30u;
    E_1003f60f: ;
        if ((int32_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au)) * 3u) <= 0)
        {
            edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au)) * 3u;
        }
        else
        {
    E_1003f620: ;
L_1003f626: ;
    E_1003f626: ;
            t50 = xi_ld16(XI_PTR(unsigned char *, esi));
            arg_0xc = ebp + 2u;
            t51 = xi_ld32(XI_PTR(unsigned char *, edi + t50 * 0x24u));
            xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t51));
            t52 = xi_ld32(XI_PTR(unsigned char *, edi + t50 * 0x24u + 4u));
            xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t52));
            t53 = xi_ld32(XI_PTR(unsigned char *, edi + t50 * 0x24u + 8u));
            xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(t53));
            t54 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld16(XI_PTR(unsigned char *, ebp)) * 0x24u + 0xcu));
            t55 = xi_ld16(XI_PTR(unsigned char *, ebp));
            xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(t54));
            t56 = xi_ld32(XI_PTR(unsigned char *, edi + t55 * 0x24u + 0x10u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(t56));
            t57 = xi_ld32(XI_PTR(unsigned char *, edi + t55 * 0x24u + 0x14u));
            xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(t57));
            t58 = xi_ld32(XI_PTR(unsigned char *, arg_0x14));
            if ((uint8_t)t58 * 2u <= 0xffu)
            {
                ecx = t58 >> 0x17u & 0x1feu;
                edx = (uint8_t)t58 * 2u;
                ebx = t58 >> 0xfu & 0x1feu;
                ebp = t58 >> 7u & 0x1feu;
                esi = esi + 2u;
            }
            else
            {
                ecx = t58 >> 0x17u & 0x1feu;
                ebx = t58 >> 0xfu & 0x1feu;
                ebp = t58 >> 7u & 0x1feu;
                esi = esi + 2u;
    E_1003f6a4: ;
                edx = 0xffu;
            }
    E_1003f6a9: ;
            if (ebp > 0xffu)
            {
    E_1003f6b1: ;
                ebp = 0xffu;
            }
    E_1003f6b6: ;
            if (ebx > 0xffu)
            {
    E_1003f6be: ;
                ebx = 0xffu;
            }
    E_1003f6c3: ;
            if (ecx > 0xffu)
            {
    E_1003f6cb: ;
                ecx = 0xffu;
            }
    E_1003f6d0: ;
            t59 = arg_0x14 + 4u;
            arg_0x14 = t59;
            t60 = ((ecx << 8u | ebx) << 8u | ebp) << 8u | edx;
            xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(t60));
            t61 = xi_ld32(XI_PTR(unsigned char *, arg_0x10));
            t62 = arg_0x10;
            xi_st32(XI_PTR(unsigned char *, eax + 0x1cu), (uint32_t)(t61));
            t63 = xi_ld32(XI_PTR(unsigned char *, t62 + 4u));
            arg_0x10 = t62 + 8u;
            xi_st32(XI_PTR(unsigned char *, eax + 0x20u), (uint32_t)(t63));
            t64 = arg_0x18 + 1u;
            t65 = arg_0x18;
            t66 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au));
            arg_0x18 = t64;
            if ((int32_t)(t65 + 1u) < (int32_t)(t66 * 3u))
            {
                eax = eax + 0x24u;
                goto L_1003f622;
            }
            eax = eax + 0x24u;
            edx = t64;
        }
    }
    else
    {
        eax = t31;
        edx = t33;
        ebp = (uint32_t)(uintptr_t)(self) + t24 + ((uint32_t)(int8_t)t25 << 0x10u) + t27 * 6u + 0x30u;
        esi = (uint32_t)(uintptr_t)(self) + t24 + ((uint32_t)(int8_t)t25 << 0x10u) + 0x30u;
    E_1003f565: ;
        if ((int32_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au)) * 3u) <= 0) goto L_1003f726;
L_1003f576: ;
    E_1003f576: ;
        t35 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld16(XI_PTR(unsigned char *, esi)) * 0x24u));
        t36 = xi_ld16(XI_PTR(unsigned char *, esi));
        xi_st32(XI_PTR(unsigned char *, eax), (uint32_t)(t35));
        t37 = xi_ld32(XI_PTR(unsigned char *, edi + t36 * 0x24u + 4u));
        xi_st32(XI_PTR(unsigned char *, eax + 4u), (uint32_t)(t37));
        t38 = xi_ld32(XI_PTR(unsigned char *, edi + t36 * 0x24u + 8u));
        xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(t38));
        t39 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld16(XI_PTR(unsigned char *, ebp)) * 0x24u + 0xcu));
        t40 = xi_ld16(XI_PTR(unsigned char *, ebp));
        xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(t39));
        t41 = xi_ld32(XI_PTR(unsigned char *, edi + t40 * 0x24u + 0x10u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(t41));
        t42 = xi_ld32(XI_PTR(unsigned char *, edi + t40 * 0x24u + 0x14u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(t42));
        t43 = arg_0x14 + 4u;
        t44 = xi_ld32(XI_PTR(unsigned char *, arg_0x14));
        arg_0x14 = t43;
        xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(t44));
        t45 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld16(XI_PTR(unsigned char *, esi)) * 0x24u + 0x1cu));
        xi_st32(XI_PTR(unsigned char *, eax + 0x1cu), (uint32_t)(t45));
        t46 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld16(XI_PTR(unsigned char *, esi)) * 0x24u + 0x20u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x20u), (uint32_t)(t46));
        t47 = arg_0x18 + 1u;
        t48 = arg_0x18;
        t49 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au));
        arg_0x18 = t47;
        if ((int32_t)(t48 + 1u) < (int32_t)(t49 * 3u))
        {
            eax = eax + 0x24u;
            ebp = ebp + 2u;
            esi = esi + 2u;
            goto L_1003f576;
        }
        eax = eax + 0x24u;
        edx = t47;
    E_1003f60a: ;
    }
L_1003f726: ;
    E_1003f726: ;
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1047bbb0u));
    *out_edx = edx;
    t67 = (XI_GLOBAL(uint32_t, 0x1047bbb0u));
    t68 = DynVB_Unlock(XI_CAST(unsigned char *, (*out_ecx)));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    *out_edx = t70;
    t71 = YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x1cu), edi);
    t72 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x1047b9e4u)) & 1u)
    {
        eax = (t71 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047b9e4u));
        edx = t72;
    }
    else
    {
        eax = (t71 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047b9e4u));
        edx = t72;
    E_1003f744: ;
        XI_GLOBAL(uint8_t, 0x1047b9e4u) = (uint8_t)((uint8_t)(eax | 1u));
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
        t73 = MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047b9e8u));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        *out_edx = t75;
        t76 = fn_103134c6(0x1003f890u, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
        t77 = (*out_edx);
        eax = t76;
        edx = t77;
    }
    E_1003f766: ;
    { pnx_callee_eax = (*out_eax); (StateBlock_ApplyTSS(0u, XI_CAST(unsigned char *, 0x1047b9e8u), 0x10352258u, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t78 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
    *out_eax = t78;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu))));
    t79 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu))));
    t80 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t79 + 0xc8u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, arg2)), 0u, 3u, t78, 0x3cu, xi_ld32(XI_PTR(unsigned char *, arg2)));
    t81 = (*out_edx);
    if (arg1 == 0u)
    {
        eax = t80;
        edx = t81;
    }
    else
    {
        eax = t80;
        edx = t81;
    E_1003f79e: ;
        if ((xi_ld8(XI_PTR(unsigned char *, arg1 + 0x17bu)) & 3u) != 0u)
        {
    E_1003f7a7: ;
            t82 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) + 1u;
            t83 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            t84 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) * 4u + 0xa10u));
            xi_st32(XI_PTR(unsigned char *, t83 + 0xa90u), (uint32_t)(t82));
            { *out_ecx = t84; BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx); }
            t85 = (*out_ecx);
            d86 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x120u));
            xi_stf32(XI_PTR(unsigned char *, t84 + 0x20u), (float)((float)d86));
            d87 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + 0x124u));
            xi_stf32(XI_PTR(unsigned char *, t84 + 0x24u), (float)((float)d87));
            t88 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t88));
            t89 = xi_ld32(XI_PTR(unsigned char *, t88));
            pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t89 + 0xfcu)), 0x12u, 0u, t85, 0u, 4u, t88, 0u, 0x18u, 2u);
            t90 = (*out_edx);
            *out_edx = t90;
            KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc8u)), 0x10u, t84, out_ecx, out_edx);
            t91 = (*out_edx);
            t92 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0xa90u)) - 1u;
            t93 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
            xi_st32(XI_PTR(unsigned char *, t93 + 0xa90u), (uint32_t)(t92));
            xi_st32(XI_PTR(unsigned char *, t92 * 4u + t93 + 0xa10u), (uint32_t)(t84));
            eax = t93;
            edx = t91;
        }
    }
    E_1003f81f: ;
    t94 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au));
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffffffffu)); CMoVuElem_Draw(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bbb0u))), 0u, 0u, t94, 4u, (*out_ebx), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, out_ecx, out_edx); }
    if (arg1 != 0u)
    {
    E_1003f83d: ;
        if ((xi_ld8(XI_PTR(unsigned char *, arg1 + 0x17bu)) & 3u) != 0u)
        {
    E_1003f846: ;
            t95 = (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + 0x810u;
            *out_edx = t95;
            KO_MapLocation_fn_1000bd50(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc8u)), 0x10u, t95, out_ecx, out_edx);
            t96 = (*out_edx);
            t97 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xebcu));
            pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t97)) + 0xfcu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t97)), 0u, 4u, t97, 0u, 0x18u, 0u);
        }
    }
    E_1003f87f: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1003f622: ;
    E_1003f622: ;
    ebp = arg_0xc;
    goto L_1003f626;
    return;
}
