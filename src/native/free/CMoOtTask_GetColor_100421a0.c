/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100421a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoOtTask_GetColor_100421a0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoDX_SetWorldMatrix_1006a480.h"
#include "CMoDistMorphElem_do_Insert_1006ae30.h"
#include "Gfx_CalcFVFStride_1006a560.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "MoDX_SetInvalid_1006ad90.h"
#include "StateBlockHolder_ApplyRenderStates_1006af00.h"
#include "TexRef_SetTexture_10075960.h"
#include "fn_10312031_10312031.h"
#include "fn_103134c6_103134c6.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CMoOtTask_GetColor(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x140u;
unsigned af;
    unsigned cf;
    double d13;
    double d14;
    double d15;
    double d33;
    double d44;
    double d45;
    double d47;
    double d50;
    double d51;
    uint32_t eax = (*out_eax);
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_118_f;
    uint32_t loc_11c;
    double loc_120_f;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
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
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    unsigned zf;
    ;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
;
    switch (pnx_entry)
    {
    case 0x10042214u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10042214;
    case 0x10042289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10042289;
    case 0x10042295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10042295;
    case 0x1004229eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1004229e;
    case 0x100422b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100422b3;
    case 0x100422bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100422bd;
    case 0x100422c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100422c0;
    case 0x100422d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100422d4;
    case 0x100422e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100422e0;
    case 0x1004230cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1004230c;
    case 0x10042327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10042327;
    case 0x10042341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10042341;
    case 0x1004237eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_11c = xi_ld32(pnx_sp0 + (-284)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004237e;
    case 0x10042394u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118_f = xi_ldf32(pnx_sp0 + (-280)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10042394;
    case 0x1004243au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1004243a;
    case 0x1004244au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1004244a;
    case 0x1004245eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1004245e;
    case 0x1004246fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); goto E_1004246f;
    case 0x10042471u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_11c = xi_ld32(pnx_sp0 + (-284)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10042471;
    case 0x10042473u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_11c = xi_ld32(pnx_sp0 + (-284)); x0 = xi_st(pnx_st, pnx_top, 0); goto E_10042473;
    case 0x1004247eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_1004247e;
    case 0x10042493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10042493;
    case 0x1004249du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1004249d;
    case 0x100424a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_11c = xi_ld32(pnx_sp0 + (-284)); goto E_100424a0;
    case 0x100424afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100424af;
    default: break;
    }
E_100421a0:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(uintptr_t)(self));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (180))) + (0))) + (152))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (180)))));
E_100421ce:
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
    xi_stf32(pnx_sp0 + (-264), (float)((float)(double)(float)-xin0));
    t1 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xc10u;
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-272))));
    t3 = (*out_edx);
    edx = t3;
E_100421f4:
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t5 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, t5) + (2704), (uint32_t)(t4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    ebp = t6;
E_10042214:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(ebp));
    t7 = xi_ld32(self + (148));
    xi_st32(XI_PTR(unsigned char *, ebp) + (48), (uint32_t)(t7));
    t8 = xi_ld32(self + (152));
    xi_st32(XI_PTR(unsigned char *, ebp) + (52), (uint32_t)(t8));
    t9 = xi_ld32(self + (156));
    xi_st32(XI_PTR(unsigned char *, ebp) + (56), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t11 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, t11) + (2704), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t12));
    esi = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xc10u;
    edi = t12;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    d13 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-272)) + (double)xi_ldf32(XI_PTR(unsigned char *, t12) + (48)));
    xi_stf32(XI_PTR(unsigned char *, t12) + (48), (float)((float)d13));
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-268)) + (double)xi_ldf32(XI_PTR(unsigned char *, t12) + (52)));
    xi_stf32(XI_PTR(unsigned char *, t12) + (52), (float)((float)d14));
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-264)) + (double)xi_ldf32(XI_PTR(unsigned char *, t12) + (56)));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(ebp));
    xi_stf32(XI_PTR(unsigned char *, t12) + (56), (float)((float)d15));
    *out_eax = t11;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t16 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-316))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-312))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-308))));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    ebx = t12;
E_10042289:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t19 = (CMoDX_SetWorldMatrix((XI_GLOBAL(uint32_t, 0x1047bfa8u)), ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_10042295:
    if ((XI_GLOBAL(uint8_t, 0x1047bb00u)) & 1u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb00u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb00u));
E_1004229e:
        XI_GLOBAL(uint8_t, 0x1047bb00u) = (uint8_t)((uint8_t)(eax | 1u));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 1u);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t21 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bad0u)), 0u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
E_100422b3:
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x10042500u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t24 = fn_103134c6(0x10042500u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
E_100422bd: ;
    }
E_100422c0:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x10352e30u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10352f00u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t26 = (CMoDistMorphElem_do_Insert(0u, XI_CAST(unsigned char *, 0x1047bad0u), 0x10352f00u, 0x10352e30u, edi, edx, esi, ebp, ebx, edi, esi, (pnx_esp - 0xcu), 0x10352f00u, 0x10352e30u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_100422d4:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    (TexRef_SetTexture(XI_CAST(unsigned char *, 0x1047baf0u), 1u, (pnx_esp - 0x8u)), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    ecx = t28;
    edx = t29;
E_100422e0:
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3772));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t30));
    *out_edx = edx;
    t31 = xi_ld32(pnx_sp0 + (-288));
    t32 = xi_ld32(XI_PTR(unsigned char *, t30) + (0));
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-288))) + (176))) * (double)(XI_GLOBAL(float, 0x1032ae60u)));
    xi_fpush(pnx_st, pnx_top, d33);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    t34 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
    esi = t32;
E_1004230c:
    t36 = (uint32_t)(uint8_t)eax << 0x18u | 0x808080u;
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x3cu));
    t37 = xi_ld32(pnx_sp0 + (-284));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(t37));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t37), 0x3cu, (uint32_t)(uintptr_t)(t36));
    t38 = (*out_ecx);
    ecx = t38;
E_10042327:
    t39 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-288))) + (184));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = t39;
    t40 = xi_ld32(pnx_sp0 + (-288));
    pnx_esp = pnx_sp0_src - 0x128u;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    ecx = t41;
    edx = t42;
    esi = t40;
E_10042341:
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(pnx_sp0_src + (uint32_t)(-304)) < (uint32_t)(pnx_sp0_src + (uint32_t)(-316));
    pf = PARITY((uint8_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-304))));
    af = ((uint32_t)(pnx_sp0_src + (uint32_t)(-316)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-304))) >> 4u & 1u;
    zf = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) == 0x130u;
    sf = (int32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-304))) < 0;
    of = (((uint32_t)(pnx_sp0_src + (uint32_t)(-316)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-304))) & ((uint32_t)(pnx_sp0_src + (uint32_t)(-304)) ^ 0xcu)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t43 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t43));
    if ((int32_t)t43 <= 0)
    {
        x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (176)) * (double)(XI_GLOBAL(float, 0x1032ae58u)));
        x0 = -xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t43 * (double)(XI_GLOBAL(float, 0x1032ae5cu))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
E_10042471: ;
    }
    else
    {
        loc_11c = t43;
        x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (176)) * (double)(XI_GLOBAL(float, 0x1032ae58u)));
        x0 = -xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t43 * (double)(XI_GLOBAL(float, 0x1032ae5cu))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
E_1004237e:
        d44 = xi_fr(pnx_fcw, x1 - (double)(XI_GLOBAL(float, 0x1032ae54u)));
        xi_stf32(pnx_sp0 + (-288), (float)((float)(double)(float)d44));
        d45 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x1032ae54u)));
        xi_stf32(pnx_sp0 + (-280), (float)((float)(double)(float)d45));
        esi = 0u;
        loc_120_f = (double)(float)d44;
        loc_118_f = (double)(float)d45;
L_10042394: ;
E_10042394:
        XI_GLOBAL(float, 0x10352f50u) = (float)x0;
;
        t46 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        d47 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032ae5cu)) + x0);
        XI_GLOBAL(uint32_t, 0x10352f54u) = (uint32_t)(cow_f2bits(loc_120_f));
;
        XI_GLOBAL(uint32_t, 0x10352f6cu) = (uint32_t)(cow_f2bits(loc_120_f));
;
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x142u));
        xi_stf32(pnx_sp0 + (-276), (float)((float)(double)(float)d47));
        t48 = xi_ld8(XI_PTR(unsigned char *, esi + (uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        XI_GLOBAL(float, 0x10352f68u) = (float)d47;
;
        XI_GLOBAL(uint32_t, 0x10352f98u) = (uint32_t)(cow_f2bits((double)(float)d47));
;
        XI_GLOBAL(float, 0x10352f80u) = (float)x0;
;
        XI_GLOBAL(uint32_t, 0x10352f84u) = (uint32_t)(cow_f2bits(loc_118_f));
;
        t49 = (uint32_t)(int8_t)t48 - 0x30u;
        XI_GLOBAL(uint32_t, 0x10352f9cu) = (uint32_t)(cow_f2bits(loc_118_f));
;
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t49 * 0x11u));
        d50 = xi_fr(pnx_fcw, (double)(int32_t)(t49 * 0x11u) * (double)(XI_GLOBAL(float, 0x1032ae50u)));
        d51 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032ae4cu)) + xi_fr(pnx_fcw, (double)(int32_t)(t49 * 0x11u) * (double)(XI_GLOBAL(float, 0x1032ae50u))));
        XI_GLOBAL(float, 0x10352f60u) = (float)d50;
;
        XI_GLOBAL(float, 0x10352f78u) = (float)d51;
;
        XI_GLOBAL(float, 0x10352f90u) = (float)d50;
;
        XI_GLOBAL(float, 0x10352fa8u) = (float)d51;
;
        t52 = xi_ld32(XI_PTR(unsigned char *, t46) + (3772));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(t52));
        *out_eax = t52;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t52) + (0));
        t53 = xi_ld32(XI_PTR(unsigned char *, t52) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t54 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t53) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t49 * 0x11u), (uint32_t)(uintptr_t)(t52), 0x142u);
        t55 = (*out_ecx);
        t56 = (*out_edx);
        eax = t54;
        ecx = t55;
        edx = t56;
        edi = t46;
E_1004243a:
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x142u));
        *out_eax = eax;
        *out_edx = edx;
        t57 = xi_ld32(XI_PTR(unsigned char *, edi) + (3528));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t58 = (Gfx_CalcFVFStride(0x142u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t59 = (*out_edx);
        eax = t58;
        edx = t59;
        edi = t57;
E_1004244a:
        xi_st32(pnx_sp0 + (-308), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10352f50u));
        xi_st32(pnx_sp0 + (-316), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-320), (uint32_t)(5u));
        *out_ebx = ebx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, edi), eax, 5u, 2u, 0x10352f50u, ebp, ebx, edi, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
        t60 = (*out_edx);
        edx = t60;
E_1004245e:
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-284)))
        {
            esi = esi + 1u;
            loc_11c = xi_ld32(pnx_sp0 + (-284));
            loc_120_f = (double)xi_ldf32(pnx_sp0 + (-288));
            loc_118_f = (double)xi_ldf32(pnx_sp0 + (-280));
            x0 = (double)xi_ldf32(pnx_sp0 + (-276));
            goto L_10042394;
        }
        eax = xi_ld32(pnx_sp0 + (-284));
        x0 = (double)xi_ldf32(pnx_sp0 + (-276));
E_1004246f: ;
    }
E_10042473:
    if (((XI_GLOBAL(uint8_t, 0x1047bb00u)) & 2u) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb00u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bb00u));
E_1004247e:
        XI_GLOBAL(uint8_t, 0x1047bb00u) = (uint8_t)((uint8_t)(eax | 2u));
;
        *out_eax = eax;
        *out_edx = (edx & 0xffffff00u) | (uint8_t)(eax | 2u);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t61 = (MoDX_SetInvalid(XI_CAST(uint32_t *, 0x1047bac4u)), 0u);
        t62 = (*out_ecx);
        t63 = (*out_edx);
        eax = t61;
        ecx = t62;
        edx = t63;
E_10042493:
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0x100424f0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
        t64 = fn_103134c6(0x100424f0u, eax, edx, eax, ecx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t65 = (*out_edx);
        eax = t64;
        edx = t65;
E_1004249d: ;
    }
E_100424a0:
    xi_st32(pnx_sp0 + (-308), (uint32_t)(0x10352fb0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x130u);
    (StateBlockHolder_ApplyRenderStates(0u, XI_CAST(unsigned char *, 0x1047bac4u), 0x10352fb0u, ebx, edi, edx, esi, ebx, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_100424af:
    t66 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t67 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t68 = xi_ld32(pnx_sp0 + (-300));
    t69 = xi_ld32(pnx_sp0 + (-304));
    xi_st32(XI_PTR(unsigned char *, t67) + (2704), (uint32_t)(t66));
    xi_st32(XI_PTR(unsigned char *, t66 * 4u + t67 + 0xa10u), (uint32_t)(ebx));
    t70 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t71 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t71) + (2704), (uint32_t)(t70));
    xi_st32(XI_PTR(unsigned char *, t70 * 4u + t71 + 0xa10u), (uint32_t)(ebp));
    *out_ebx = xi_ld32(pnx_sp0 + (-292));
    *out_esi = t68;
    *out_edi = t69;
    *out_ebp = xi_ld32(pnx_sp0 + (-296));
    *out_edx = t66;
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return t71;
}
