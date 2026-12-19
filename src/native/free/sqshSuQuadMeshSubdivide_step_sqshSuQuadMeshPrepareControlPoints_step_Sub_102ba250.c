/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ba250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_102ba250.h"
#include "D3DXVec2LengthSq_wrapper_10274480.h"
#include "SqVec_Dot_10274890.h"
#include "SqVec_Sub_102749e0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step_102b44a0.h"
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step_a_10274590.h"

void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[268];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 228;
double d1;
    double d20;
    double d21;
    double d23;
    double d24;
    double d25;
    double d27;
    double d3;
    double d30;
    double d32;
    double d39;
    double d40;
    double d44;
    double d48;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_78;
    uint32_t loc_7c;
    double loc_80_f;
    uint32_t loc_84;
    double loc_84_f;
    uint32_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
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
    uint32_t t22;
    uint32_t t26;
    uint32_t t28;
    uint32_t t29;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102ba29au: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80_f = xi_ldf32(pnx_sp0 + (-128)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_102ba29a;
    case 0x102ba2a0u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80_f = xi_ldf32(pnx_sp0 + (-128)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_102ba2a0;
    case 0x102ba2a7u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80_f = xi_ldf32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_102ba2a7;
    case 0x102ba2abu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80_f = xi_ldf32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_102ba2ab;
    case 0x102ba2afu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80_f = xi_ldf32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_102ba2af;
    case 0x102ba2b2u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-152)); in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebp = xi_ld32(pnx_sp0 + (-144)); in_ebx = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80_f = xi_ldf32(pnx_sp0 + (-128)); loc_78 = xi_ld32(pnx_sp0 + (-120)); *out_ebp = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-140)); *out_edi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_102ba2b2;
    case 0x102ba337u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80_f = xi_ldf32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); goto E_102ba337;
    case 0x102ba353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba353;
    case 0x102ba362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ba362;
    case 0x102ba381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ba381;
    case 0x102ba39bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ba39b;
    case 0x102ba3bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ba3ba;
    case 0x102ba3cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba3cd;
    case 0x102ba3f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); goto E_102ba3f0;
    case 0x102ba3fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); goto E_102ba3fa;
    case 0x102ba3ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); goto E_102ba3ff;
    case 0x102ba40fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba40f;
    case 0x102ba419u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ba419;
    case 0x102ba428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba428;
    case 0x102ba43eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ba43e;
    case 0x102ba44du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ba44d;
    case 0x102ba455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102ba455;
    case 0x102ba45au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba45a;
    case 0x102ba474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba474;
    case 0x102ba48bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba48b;
    case 0x102ba49du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba49d;
    case 0x102ba4a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba4a9;
    case 0x102ba4aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba4ae;
    case 0x102ba4b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba4b0;
    case 0x102ba4c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba4c3;
    case 0x102ba4d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba4d8;
    case 0x102ba4e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba4e9;
    case 0x102ba4fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba4fa;
    case 0x102ba50bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba50b;
    case 0x102ba515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102ba515;
    default: break;
    }
E_102ba250:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_esi));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (392)) * (XI_GLOBAL(double, 0x10340b08u)));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg1 + 0x134u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_edi));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (324));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t2));
    d3 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, tan(d1)) - -xi_fr(pnx_fcw, tan(d1)));
    xi_stf32(pnx_sp0 + (-128), (float)((float)d3));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (52)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        loc_84 = t2;
        loc_80_f = d3;
E_102ba2a0:
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (84));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t4));
        loc_78 = t4;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        loc_84 = t2;
        loc_80_f = d3;
E_102ba29a:
        xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
        loc_78 = 0u;
    }
E_102ba2a7:
    if (ecx != 0u)
    {
E_102ba2af:
        ebp = xi_ld32(XI_PTR(unsigned char *, ecx) + (88));
    }
    else
    {
E_102ba2ab:
        ebp = 0u;
    }
E_102ba2b2:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (328));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (344));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (360));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg1) + (332));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (348));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, arg1) + (364));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (336));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (352));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (368));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (340));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t14));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (356));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (372));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t16));
    esi = 0u;
    edi = arg2;
    loc_8c = in_ebx;
    loc_90 = in_ebp;
    loc_94 = in_esi;
    loc_7c = arg1 + 0x134u;
    loc_98 = in_edi;
L_102ba337: ;
E_102ba337:
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    t17 = loc_78 + xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * 0xcu;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (-200), xi_ld32(pnx_sp0 + (-152)));
    (SqVec_Sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), XI_CAST(uint32_t *, t17), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)))), 0u);
    t18 = (*out_ecx);
    ecx = t18;
E_102ba353:
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-164)));
    t19 = SqVec_Dot((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), pnx_st, pnx_top, 0u);
    d20 = xi_fpop(pnx_st, pnx_top);
    eax = t19;
    x0 = d20;
E_102ba362:
    d21 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / -x0);
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)d21));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-172)));
    SqVec_Dot((uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), pnx_st, pnx_top, 0u);
    t22 = (*out_edx);
    d23 = xi_fpop(pnx_st, pnx_top);
    edx = t22;
    x0 = d23;
E_102ba381:
    d24 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-136)));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_stf32(XI_PTR(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (float)((float)d24));
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-180)));
    SqVec_Dot((uint32_t)(uintptr_t)(pnx_sp0 + (-76)), (uint32_t)(uintptr_t)(pnx_sp0 + (-88)), pnx_st, pnx_top, 0u);
    d25 = xi_fpop(pnx_st, pnx_top);
    x0 = d25;
E_102ba39b:
    t26 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    d27 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-136)));
    xi_stf32(XI_PTR(unsigned char *, esi * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), (float)((float)d27));
    t28 = ebp + t26 * 0xcu;
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-188)));
    SqVec_Dot((uint32_t)(uintptr_t)(pnx_sp0 + (-100)), t28, pnx_st, pnx_top, 0u);
    t29 = (*out_ecx);
    d30 = xi_fpop(pnx_st, pnx_top);
    ecx = t29;
    x0 = d30;
E_102ba3ba:
    xi_stf32(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg2 - 0x74u), (float)((float)x0));
    if ((int32_t)(esi + 1u) < 4)
    {
        esi = esi + 1u;
        edi = edi + 4u;
        loc_8c = xi_ld32(pnx_sp0 + (-140));
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_7c = xi_ld32(pnx_sp0 + (-124));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_84 = xi_ld32(pnx_sp0 + (-132));
        loc_80_f = (double)xi_ldf32(pnx_sp0 + (-128));
        loc_78 = xi_ld32(pnx_sp0 + (-120));
        goto L_102ba337;
    }
E_102ba3cd:
    t31 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)) - xi_ld32(pnx_sp0 + (-124));
    d32 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-128)) * (double)xi_ldf32(pnx_sp0 + (-132)));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t31));
    xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d32));
    ebx = 1u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    edi = xi_ld32(pnx_sp0 + (-124));
    loc_88 = t31;
    loc_84_f = (double)(float)d32;
L_102ba3f0: ;
E_102ba3f0:
    if ((int32_t)(ebx & 0x80000003u) >= 0)
    {
        esi = ebx & 0x80000003u;
    }
    else
    {
        esi = ebx & 0x80000003u;
E_102ba3fa:
        esi = (esi - 1u | 0xfffffffcu) + 1u;
    }
E_102ba3ff:
    t33 = esi * 8u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    *out_edx = t33;
    xi_st32(pnx_sp0 + (188), xi_ld32(pnx_sp0 + (-152)));
    t34 = (sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step_a(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), XI_CAST(uint32_t *, ebp), XI_CAST(uint32_t *, t33)), 0u);
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_102ba40f:
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-164)));
    t36 = D3DXVec2LengthSq_wrapper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), pnx_st, pnx_top, 0u);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    d39 = xi_fpop(pnx_st, pnx_top);
    eax = t36;
    ecx = t37;
    edx = t38;
    x0 = d39;
E_102ba419:
    d40 = xi_fr(pnx_fcw, x0 / (double)xi_ldf32(pnx_sp0 + (-132)));
    xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)d40));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-152)));
    t41 = sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_step_Sub_inner_step(cow_f2bits((double)(float)d40), cow_f2bits((double)(float)d40), pnx_st, pnx_top, 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_102ba428:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d44 = (XI_GLOBAL(double, 0x1032abc8u));
    xi_fpush(pnx_st, pnx_top, d44);
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)eax);
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-124)));
    t45 = pnx_gcall(0x10312cd0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-132))), (uint32_t)(uintptr_t)(eax));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    d48 = xi_fpop(pnx_st, pnx_top);
    eax = t45;
    ecx = t46;
    edx = t47;
    x0 = d48;
E_102ba43e:
    if (!((double)(XI_GLOBAL(float, 0x1032a1acu)) < x0))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1032a1acu)), x0, (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1032a1acu)), x0, (*pnx_top), 1u, in_fswx);
E_102ba44d:
        x0 = (double)(XI_GLOBAL(float, 0x1032a1acu));
    }
E_102ba455:
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-152)));
    t49 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t49;
E_102ba45a:
    t50 = xi_ld32(pnx_sp0 + (-136));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));
    d51 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, edi + t50)));
    if (d51 < (XI_GLOBAL(double, 0x1032ab90u)))
    {
        ecx = eax;
        goto L_102ba49d;
    }
    ecx = eax;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d51, (XI_GLOBAL(double, 0x1032ab90u)), (*pnx_top), 0u, in_fswx);
    edx = t50;
E_102ba474:
    d52 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116)))));
    if (d52 < (XI_GLOBAL(double, 0x1032ab90u))) goto L_102ba49d;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d52, (XI_GLOBAL(double, 0x1032ab90u)), (*pnx_top), 0u, in_fswx);
    esi = esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
E_102ba48b:
    d53 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi + edx)));
    if (!(d53 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d53, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_102ba4b0;
    }
L_102ba49d: ;
E_102ba49d:
    if ((int32_t)(ecx * 8u) <= 16)
    {
        eax = ecx * 8u;
    }
    else
    {
E_102ba4a9:
        eax = 0x10u;
    }
E_102ba4ae:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));
L_102ba4b0: ;
E_102ba4b0:
    if ((int32_t)ebx < 4)
    {
        ebx = ebx + 1u;
        ebp = ebp + 8u;
        edi = edi + 4u;
        loc_88 = xi_ld32(pnx_sp0 + (-136));
        loc_84_f = (double)xi_ldf32(pnx_sp0 + (-132));
        goto L_102ba3f0;
    }
E_102ba4c3:
    d54 = (double)xi_ldf32(pnx_sp0 + (-116));
    if (!(d54 < (double)(XI_GLOBAL(float, 0x1032dfa4u))))
    {
        ebx = xi_ld32(pnx_sp0 + (-140));
        ebp = xi_ld32(pnx_sp0 + (-144));
        esi = xi_ld32(pnx_sp0 + (-148));
        edi = xi_ld32(pnx_sp0 + (-152));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d54, (double)(XI_GLOBAL(float, 0x1032dfa4u)), (*pnx_top), 0u, in_fswx);
        ebx = xi_ld32(pnx_sp0 + (-140));
        ebp = xi_ld32(pnx_sp0 + (-144));
        esi = xi_ld32(pnx_sp0 + (-148));
        edi = xi_ld32(pnx_sp0 + (-152));
E_102ba4d8:
        d55 = (double)xi_ldf32(pnx_sp0 + (-112));
        if (d55 < (double)(XI_GLOBAL(float, 0x1032dfa4u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d55, (double)(XI_GLOBAL(float, 0x1032dfa4u)), (*pnx_top), 0u, in_fswx);
E_102ba4e9:
            d56 = (double)xi_ldf32(pnx_sp0 + (-108));
            if (d56 < (double)(XI_GLOBAL(float, 0x1032dfa4u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d56, (double)(XI_GLOBAL(float, 0x1032dfa4u)), (*pnx_top), 0u, in_fswx);
E_102ba4fa:
                d57 = (double)xi_ldf32(pnx_sp0 + (-104));
                if (d57 < (double)(XI_GLOBAL(float, 0x1032dfa4u)))
                {
E_102ba50b:
                    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-124))) + (0), (uint32_t)(0u));
                }
            }
        }
    }
E_102ba515:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
