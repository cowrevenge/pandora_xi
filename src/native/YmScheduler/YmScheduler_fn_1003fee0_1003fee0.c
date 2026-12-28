/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003fee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_fn_1003fee0_1003fee0.h"
#include "Allocator_Generic_10311bfb.h"
#include "DynVB_Constructor_10043df0.h"
#include "DynVB_Create_10043e50.h"
#include "DynVB_Lock_10044130.h"
#include "DynVB_Reserve_10044010.h"
#include "DynVB_Unlock_100441a0.h"
#include "TexRef_ResolveByName_10075520.h"
#include "YmElem_GetRgbInt_1003fcf0.h"
#include "YmScheduler_fn_1003fce0_1003fce0.h"
#include "YmScheduler_fn_1003fd70_1003fd70.h"
#include "YmScheduler_fn_1003fda0_1003fda0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YmScheduler_fn_1003fee0(uint32_t pnx_entry, struct YmScheduler *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
double d11;
    double d33;
    double d34;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1003fef2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); goto E_1003fef2;
    case 0x1003ff04u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1003ff04;
    case 0x1003ff0eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1003ff0e;
    case 0x1003ff15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1003ff15;
    case 0x1003ff23u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1003ff23;
    case 0x1003ff2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ff2a;
    case 0x1003ff37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1003ff37;
    case 0x1003ff48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1003ff48;
    case 0x1003ff5au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); in_ebx = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebx = xi_ld32(pnx_sp0 + (-48)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_1003ff5a;
    case 0x1003ff5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1003ff5c;
    case 0x1003ff63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ff63;
    case 0x1003ff85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003ff85;
    case 0x1003ff94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1003ff94;
    case 0x1003ffa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ffa1;
    case 0x1003ffabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ffab;
    case 0x1003ffb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ffb2;
    case 0x1003ffbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ffbc;
    case 0x1003ffc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ffc3;
    case 0x1003ffcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ffcd;
    case 0x1003ffd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ffd4;
    case 0x1003ffdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ffde;
    case 0x1003ffe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ffe5;
    case 0x1003ffefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003ffef;
    case 0x1003fff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1003fff6;
    case 0x10040002u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040002;
    case 0x10040004u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10040004;
    case 0x10040006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040006;
    case 0x10040017u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10040017;
    case 0x1004001eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004001e;
    case 0x10040033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10040033;
    case 0x1004003bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004003b;
    case 0x10040040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040040;
    case 0x10040058u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040058;
    case 0x1004005fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004005f;
    case 0x10040065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10040065;
    case 0x10040067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040067;
    case 0x1004006fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004006f;
    case 0x1004007cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004007c;
    case 0x10040083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040083;
    case 0x100400a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100400a3;
    case 0x100400aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100400ae;
    case 0x100400b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100400b6;
    case 0x100400bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100400bb;
    case 0x100400edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100400ed;
    case 0x100400f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100400f2;
    case 0x100400fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100400fa;
    case 0x100400ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_100400ff;
    case 0x10040107u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10040107;
    case 0x1004010cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1004010c;
    case 0x10040113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10040113;
    case 0x10040118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10040118;
    case 0x10040130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040130;
    case 0x10040138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10040138;
    case 0x1004013fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004013f;
    case 0x10040146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040146;
    case 0x1004014du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004014d;
    case 0x10040153u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040153;
    case 0x10040162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040162;
    case 0x1004016au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004016a;
    case 0x10040171u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040171;
    case 0x10040175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040175;
    case 0x10040192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040192;
    case 0x10040197u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10040197;
    case 0x1004019eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1004019e;
    case 0x100401a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100401a5;
    case 0x100401acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct YmScheduler *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100401ac;
    case 0x100401b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_100401b5;
    default: break;
    }
E_1003fee0:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    t1 = (self->field_0x32);
    if ((t1 & 0x8080u) != 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
        loc_30 = in_ebx;
    }
    else
    {
E_1003fef2:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
        t2 = (in_ebp & 0xffff0000u) | (self->field_0x30);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
        if ((t2 & 0xfu) == 6u)
        {
            eax = t2 & 0xfu;
            ebp = t2;
            goto L_1003ff0e;
        }
        eax = t2 & 0xfu;
        ebp = t2;
E_1003ff04:
        if ((uint16_t)eax != 5u)
        {
            edx = in_edx;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
            goto L_10040017;
        }
L_1003ff0e: ;
E_1003ff0e:
        if ((self->field_0x34) == 0u)
        {
            eax = (eax & 0xffffff00u) | (self->field_0x34);
E_1003ff5a:
            edx = in_edx;
            ebp = 0u;
            loc_30 = in_ebx;
            loc_34 = in_ebp;
            loc_38 = in_esi;
            loc_3c = in_edi;
L_1003ff5c: ;
E_1003ff5c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

            t5 = (YmScheduler_fn_1003fd70((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            eax = t5;
E_1003ff63:
            esi = eax + ebp;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-36));
            ecx = 9u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
            t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
            t7 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

            t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (148))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            t9 = (*out_ecx);
            t10 = (*out_edx);
            d11 = xi_fpop(pnx_st, pnx_top);
            eax = t8;
            ecx = t9;
            edx = t10;
            x0 = d11;
E_1003ff85:
            if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 1u, in_fswx) & 0x4100u) == 0u)
            {
                eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                goto L_10040004;
            }
            eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_1003ff94:
            if (x0 < (double)(XI_GLOBAL(float, 0x1032a378u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1032a378u)), (*pnx_top), 0u, in_fswx);
                goto L_10040006;
            }
E_1003ffa1:
            t12 = xi_ld32(pnx_sp0 + (-36));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t12));
            *out_eax = t12;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

            t13 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t12));
            t14 = (*out_edx);
            eax = t13;
            edx = t14;
E_1003ffab:
            if ((uint8_t)eax == 0u) goto L_10040006;
E_1003ffb2:
            t15 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
            *out_eax = eax;
            *out_ecx = t15;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

            t16 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t15));
            t17 = (*out_ecx);
            t18 = (*out_edx);
            eax = t16;
            ecx = t17;
            edx = t18;
E_1003ffbc:
            if ((uint8_t)eax == 0u) goto L_10040006;
E_1003ffc3:
            t19 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t19));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = t19;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

            t20 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t19));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
E_1003ffcd:
            if ((uint8_t)eax == 0u) goto L_10040006;
E_1003ffd4:
            t23 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t23));
            *out_eax = t23;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

            t24 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t23));
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
E_1003ffde:
            if ((uint8_t)eax == 0u) goto L_10040006;
E_1003ffe5:
            t26 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t26));
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

            t27 = pnx_gcall_at(pnx_esp, 0x1006ca20u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t26));
            t28 = (*out_edx);
            eax = t27;
            edx = t28;
E_1003ffef:
            if ((uint8_t)eax == 0u) goto L_10040006;
E_1003fff6:
            if ((int32_t)(ebp + 0x24u) < 108)
            {
                ebp = ebp + 0x24u;
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                goto L_1003ff5c;
            }
E_10040002:
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (self->field_0x34);
E_1003ff15:
            if ((int32_t)(uint8_t)eax <= 0)
            {
                edi = 0u;
                loc_30 = in_ebx;
                loc_34 = in_ebp;
                loc_38 = in_esi;
                loc_3c = in_edi;
            }
            else
            {
                esi = (uint8_t)eax;
E_1003ff23:
                *out_eax = eax;
                *out_edx = 0u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

                t3 = (YmScheduler_fn_1003fce0((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
                edi = 0u;
L_1003ff2a: ;
E_1003ff2a:
                if ((int32_t)(edx + 1u) < (int32_t)esi)
                {
                    edi = edi + xi_ld16(XI_PTR(unsigned char *, eax + edx * 2u));
                    edx = edx + 1u;
                    goto L_1003ff2a;
                }
                edi = edi + xi_ld16(XI_PTR(unsigned char *, eax + edx * 2u));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
            }
E_1003ff37:
            if ((int32_t)edi <= (int32_t)((self->field_0x36) * 3u))
            {
                eax = (self->field_0x36);
                edx = (self->field_0x36) * 3u;
            }
            else
            {
                eax = (self->field_0x36);
                edx = (self->field_0x36) * 3u;
E_1003ff48:
                self->field_0x30 = (uint16_t)((ebp & 0xfff7u) | 7u);
;
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
            }
        }
L_10040017: ;
E_10040017:
        pnx_esp = pnx_sp0_src - 0x3cu;

        t30 = YmScheduler_fn_1003fda0(XI_PTRP(struct YmScheduler *, self), eax, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        d33 = xi_fpop(pnx_st, pnx_top);
        eax = t30;
        ecx = t31;
        edx = t32;
        x0 = d33;
E_1004001e:
        d34 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x1032961cu)));
        if ((xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032ad18u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032ad18u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d34;
        }
        else
        {
            eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x1032ad18u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
            x0 = d34;
E_10040033:
            x0 = (double)(XI_GLOBAL(float, 0x1032ad18u));
        }
E_1004003b:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        pnx_esp = pnx_sp0_src - 0x3cu;

        t35 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
E_10040040:
        self->field_0x30 = (uint16_t)((uint16_t)(((self->field_0x30) & 0xfu) ^ eax << 4u));
;
        pnx_esp = pnx_sp0_src - 0x3cu;

        t38 = (YmElem_GetRgbInt((uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
E_10040058:
        if ((self->field_0x34) != 0u)
        {
            ecx = (ecx & 0xffffff00u) | (self->field_0x34);
E_1004005f:
            if ((uint8_t)ecx != 0u)
            {
E_10040065:
                esi = 0u;
                edi = eax;
L_10040067: ;
E_10040067:
                xi_st32(pnx_sp0 + (-64), (uint32_t)(uintptr_t)(self));
                *out_ebx = (uint32_t)(uintptr_t)(self);
                *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

                t41 = (TexRef_ResolveByName(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)(self), 0u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                eax = t41;
E_1004006f:
                if ((int32_t)(esi + 1u) < (int32_t)(uintptr_t)(self->field_0x34))
                {
                    edx = (self->field_0x34);
                    esi = esi + 1u;
                    edi = edi + 0x10u;
                    goto L_10040067;
                }
                edx = (self->field_0x34);
            }
        }
E_1004007c:
        pnx_esp = pnx_sp0_src - 0x3cu;

        t42 = (YmScheduler_fn_1003fd70((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
E_10040083:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        t45 = (self->field_0x36) * 3u;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t45));
        if ((XI_GLOBAL(uint32_t, 0x10631f24u)) == 0u)
        {
            esi = eax;
            eax = (XI_GLOBAL(uint32_t, 0x10631f24u));
            edi = t45;
        }
        else
        {
            esi = eax;
            edi = t45;
            loc_2c = eax;
            eax = (XI_GLOBAL(uint32_t, 0x10631f24u));
            loc_28 = t45;
E_100400a3:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (84)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (84));
E_100400ae:
                if ((int32_t)edi > 0)
                {
E_100400b6:
                    ebp = edi;
                    esi = esi + 0x18u;
L_100400bb: ;
E_100400bb:
                    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 2u <= 0xffu)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 0x17u & 0x1feu;
                        ecx = (uint8_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 2u;
                        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 0xfu & 0x1feu;
                        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 7u & 0x1feu;
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 0x17u & 0x1feu;
                        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 0xfu & 0x1feu;
                        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >> 7u & 0x1feu;
E_100400ed:
                        ecx = 0xffu;
                    }
E_100400f2:
                    if (edi > 0xffu)
                    {
E_100400fa:
                        edi = 0xffu;
                    }
E_100400ff:
                    if (edx > 0xffu)
                    {
E_10040107:
                        edx = 0xffu;
                    }
E_1004010c:
                    if (eax > 0xffu)
                    {
E_10040113:
                        eax = 0xffu;
                    }
E_10040118:
                    t46 = ((eax << 8u | edx) << 8u | edi) << 8u | ecx;
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t46));
                    if (ebp != 1u)
                    {
                        ebp = ebp - 1u;
                        esi = esi + 0x24u;
                        loc_2c = xi_ld32(pnx_sp0 + (-44));
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        goto L_100400bb;
                    }
                    eax = t46;
E_10040130:
                    esi = xi_ld32(pnx_sp0 + (-44));
                    edi = xi_ld32(pnx_sp0 + (-40));
                }
            }
        }
E_10040138:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x48u));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x3cu;

        t47 = Allocator_Generic(0x48u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_edx);
        eax = t47;
        edx = t48;
E_1004013f:
        if (eax != 0u)
        {
E_10040146:
            *out_eax = eax;
            *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

            t49 = (DynVB_Constructor(XI_CAST(unsigned char *, eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t50 = (*out_edx);
            eax = t49;
            edx = t50;
E_1004014d:
            if (eax != 0u)
            {
                ebp = eax;
E_10040153:
                xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-68), (uint32_t)(0x152u));
                xi_st32(pnx_sp0 + (-72), (uint32_t)(edi));
                *out_ebp = ebp;
                *out_eax = eax;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

                t51 = DynVB_Create(XI_CAST(unsigned char *, ebp), edi, 0x152u, in_df, 0u, edx, esi, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t52 = (*out_edx);
                eax = t51;
                edx = t52;
E_10040162:
                xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
                *out_eax = eax;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

                t53 = (DynVB_Reserve(XI_CAST(unsigned char *, ebp), edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
                t54 = (*out_edx);
                eax = t53;
                edx = t54;
E_1004016a:
                *out_eax = eax;
                *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

                t55 = DynVB_Lock(0u, XI_CAST(unsigned char *, ebp), eax, in_ebx, edi, esi, in_ebx, edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t56 = (*out_edx);
                eax = t55;
                edx = t56;
E_10040171:
                if (eax == 0u)
                {
E_10040197:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

                    t60 = (YmElem_GetRgbInt((uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t61 = (*out_edx);
                    eax = t60;
                    edx = t61;
E_1004019e:
                    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
                }
                else
                {
E_10040175:
                    t57 = edi;
                    edi = eax;
                    ecx = t57 * 0x24u >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = t57 * 0x24u & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

                    t58 = (YmElem_GetRgbInt((uint32_t)(uintptr_t)(self), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t59 = (*out_edx);
                    eax = t58;
                    edx = t59;
E_10040192:
                    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(ebp));
                }
E_100401a5:
                *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);

                t62 = (DynVB_Unlock(XI_CAST(unsigned char *, ebp)), 0u);
                t63 = (*out_edx);
                eax = t62;
                edx = t63;
            }
        }
E_100401ac:
        t64 = (self->field_0x32);
        self->field_0x32 = (uint16_t)((uint16_t)(t64 | 0x8080u));
;
        ebp = xi_ld32(pnx_sp0 + (-52));
        esi = xi_ld32(pnx_sp0 + (-56));
        edi = xi_ld32(pnx_sp0 + (-60));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
    }
E_100401b5:
    *out_ebx = loc_30;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
L_10040004: ;
E_10040004:
L_10040006: ;
E_10040006:
    t29 = (self->field_0x30);
    self->field_0x30 = (uint16_t)((t29 & 0xfff7u) | 7u);
;
    edx = (t29 & 0xfff7u) | 7u;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    goto L_10040017;
}
