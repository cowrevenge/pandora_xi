/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10024410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzCloth_GetIntersectionCollision_10024410.h"
#include "MathVector_Length3_10027600.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_sub_10027120.h"

uint32_t KzCloth_GetIntersectionCollision(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_edx, float arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[228];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 188;
double d1;
    double d100;
    double d101;
    double d109;
    double d112;
    double d113;
    double d114;
    double d115;
    double d12;
    double d120;
    double d121;
    double d124;
    double d125;
    double d126;
    double d127;
    double d128;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d22;
    double d23;
    double d24;
    double d25;
    double d32;
    double d37;
    double d41;
    double d42;
    double d45;
    double d46;
    double d49;
    double d51;
    double d52;
    double d56;
    double d57;
    double d58;
    double d59;
    double d66;
    double d69;
    double d70;
    double d73;
    double d75;
    double d76;
    double d80;
    double d81;
    double d84;
    double d85;
    double d88;
    double d90;
    double d91;
    double d93;
    double d94;
    double d95;
    double d98;
    double d99;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t t10;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t122;
    uint32_t t123;
    uint32_t t13;
    uint32_t t14;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t43;
    uint32_t t44;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t50;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t67;
    uint32_t t68;
    uint32_t t7;
    uint32_t t71;
    uint32_t t72;
    uint32_t t74;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t82;
    uint32_t t83;
    uint32_t t86;
    uint32_t t87;
    uint32_t t89;
    uint32_t t9;
    uint32_t t92;
    uint32_t t96;
    uint32_t t97;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1002449bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_1002449b;
    case 0x100244a0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); x0 = xi_st(pnx_st, pnx_top, 0); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100244a0;
    case 0x100244adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100244ad;
    case 0x100244b0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100244b0;
    case 0x100244b9u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100244b9;
    case 0x100244c0u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100244c0;
    case 0x100244c7u: ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_100244c7;
    case 0x10024542u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10024542;
    case 0x10024550u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10024550;
    case 0x1002458bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1002458b;
    case 0x10024599u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10024599;
    case 0x100245c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100245c8;
    case 0x100245d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100245d6;
    case 0x1002462au: ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_1002462a;
    case 0x100246a5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100246a5;
    case 0x100246f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_100246f9;
    case 0x10024728u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10024728;
    case 0x10024736u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10024736;
    case 0x1002478au: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); in_ebx = xi_ld32(pnx_sp0 + (-92)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_1002478a;
    case 0x10024823u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10024823;
    case 0x10024861u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10024861;
    case 0x10024890u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_10024890;
    case 0x1002489eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; goto E_1002489e;
    case 0x100248dau: ecx = in_ecx; edx = machine_edx; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); goto E_100248da;
    case 0x100248e9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; edi = machine_edi; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_100248e9;
    default: break;
    }
E_10024410:
    d1 = (double)arg_0x4;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    d2 = (double)(float)xi_fr(pnx_fcw, d1 * d1);
    xi_stf32(pnx_sp0 + (-88), (float)((float)d2));
    t3 = arg_0x8;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-160), xi_ld32(pnx_sp0 + (-100)));
    t4 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, arg3), XI_CAST(uint32_t *, t3)), 0u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    t6 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), XI_CAST(uint32_t *, arg4), XI_CAST(uint32_t *, t3)), 0u);
    t7 = in_ecx;
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_ecx = t7;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-124)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))), XI_CAST(uint32_t *, arg4), XI_CAST(uint32_t *, arg3)), 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-136)));
    t10 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-140)));
    sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-36)), (uint32_t)(uintptr_t)(pnx_sp0 + (-36)), &pnx_callee_st, &pnx_callee_top, 0u);
    t11 = machine_edx;
    d12 = xi_fpop(pnx_st, pnx_top);
    arg_0x8 = (float)((float)d12);
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_edx = t11;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-148)));
    t13 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), &pnx_callee_st, &pnx_callee_top, 0u);
    t14 = machine_edx;
    d15 = xi_fpop(pnx_st, pnx_top);
    d16 = (double)xi_ldf32(pnx_sp0 + (-88));
    d17 = (double)arg_0x8;
    if (!(d16 < d17))
    {
        eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d16, d17, (*pnx_top), 1u, in_fswx);
        ecx = 0u;
        edx = t14;
        edi = t3;
        x0 = d15;
    }
    else
    {
        eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d16, d17, (*pnx_top), 1u, in_fswx);
        edx = t14;
        edi = t3;
        x0 = d15;
E_1002449b:
        ecx = 1u;
    }
E_100244a0:
    d18 = (double)xi_ldf32(pnx_sp0 + (-88));
    if (d18 < x0)
    {
E_100244ad:
        ecx = ecx | 2u;
    }
E_100244b0:
    if (ecx == 1u)
    {
        ecx = ecx - 1u;
        goto L_1002478a;
    }
    ecx = ecx - 1u;
E_100244b9:
    if (ecx == 1u) goto L_1002462a;
    ecx = ecx - 1u;
E_100244c0:
    if (ecx != 1u)
    {
        eax = 0u;
        loc_5c = in_ebx;
        loc_60 = in_esi;
        loc_64 = in_edi;
        goto L_100248e9;
    }
    ecx = ecx - 1u;
E_100244c7:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-100)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, arg3)), 0u);
    t19 = machine_edx;
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    t20 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), &pnx_callee_st, &pnx_callee_top, 0u);
    t21 = in_ecx;
    d22 = xi_fpop(pnx_st, pnx_top);
    d23 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) * d22);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d23));
    d24 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) * d22);
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d24));
    d25 = xi_fr(pnx_fcw, d22 * (double)xi_ldf32(pnx_sp0 + (-76)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d25));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-120)));
    (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, arg3)), 0u);
    t26 = machine_edx;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-128)));
    t27 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, arg3)), 0u);
    t28 = in_ecx;
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-140)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), t27, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t29 = machine_edx;
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-144)));
    t30 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), &pnx_callee_st, &pnx_callee_top, 0u);
    t31 = in_ecx;
    d32 = xi_fpop(pnx_st, pnx_top);
    if (!(d32 < (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u))))
    {
        ecx = t31;
        goto L_10024550;
    }
E_10024542:
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    return 4u;
L_10024550: ;
E_10024550:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-100)));
    t33 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, arg4)), 0u);
    t34 = machine_edx;
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), t33, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t35 = in_ecx;
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-116)));
    t36 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), &pnx_callee_st, &pnx_callee_top, 0u);
    d37 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d37, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d37, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10024599;
    }
E_1002458b:
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    return 4u;
L_10024599: ;
E_10024599:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-100)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, edi)), 0u);
    t38 = machine_edx;
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    t39 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), &pnx_callee_st, &pnx_callee_top, 0u);
    t40 = in_ecx;
    d41 = xi_fpop(pnx_st, pnx_top);
    d42 = (double)xi_ldf32(pnx_sp0 + (-88));
    if ((xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d41, d42, (*pnx_top), 0u, in_fswx) & 0x4100u;
        ecx = t40;
        goto L_100245d6;
    }
E_100245c8:
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    return 4u;
L_100245d6: ;
E_100245d6:
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-100)));
    MathVector_Length3((uint32_t)(uintptr_t)(pnx_sp0 + (-72)), &pnx_callee_st, &pnx_callee_top, 0u);
    t43 = in_ecx;
    t44 = machine_edx;
    d45 = xi_fpop(pnx_st, pnx_top);
    d46 = xi_fr(pnx_fcw, (double)arg_0x4 - d45);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    arg_0x4 = (float)((float)d46);
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-104)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-72)), (uint32_t)(uintptr_t)(pnx_sp0 + (-72)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t47 = xi_ld32(pnx_sp0 + (-96));
    t48 = xi_ld32(pnx_sp0 + (-100));
    d49 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)d49));
    t50 = xi_ld32(pnx_sp0 + (-92));
    d51 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)((float)d51));
    d52 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)((float)d52));
    *out_ebx = t50;
    *out_esi = t47;
    *out_edi = t48;
    return 3u;
L_1002462a: ;
E_1002462a:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-100)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, arg3)), 0u);
    t53 = in_ecx;
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    t54 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), &pnx_callee_st, &pnx_callee_top, 0u);
    t55 = machine_edx;
    d56 = xi_fpop(pnx_st, pnx_top);
    d57 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) * d56);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d57));
    d58 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) * d56);
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d58));
    d59 = xi_fr(pnx_fcw, d56 * (double)xi_ldf32(pnx_sp0 + (-76)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d59));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-120)));
    (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, arg3)), 0u);
    t60 = in_ecx;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-128)));
    t61 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, arg3)), 0u);
    t62 = machine_edx;
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-140)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-48)), t61, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t63 = in_ecx;
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-144)));
    t64 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), &pnx_callee_st, &pnx_callee_top, 0u);
    t65 = machine_edx;
    d66 = xi_fpop(pnx_st, pnx_top);
    if (!(d66 < (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u))))
    {
        edx = t65;
        goto L_100246f9;
    }
    eax = (t64 & 0xffff0000u) | (uint16_t)xi_fsw(d66, (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u)), (*pnx_top), 0u, in_fswx);
    edx = t65;
E_100246a5:
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-100)));
    t67 = MathVector_Length3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), &pnx_callee_st, &pnx_callee_top, 0u);
    t68 = in_ecx;
    d69 = xi_fpop(pnx_st, pnx_top);
    d70 = xi_fr(pnx_fcw, (double)arg_0x4 - d69);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    arg_0x4 = (float)((float)d70);
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-104)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-36)), t67, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t71 = xi_ld32(pnx_sp0 + (-96));
    t72 = xi_ld32(pnx_sp0 + (-100));
    d73 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-36)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)d73));
    t74 = xi_ld32(pnx_sp0 + (-92));
    d75 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)((float)d75));
    d76 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)((float)d76));
    *out_ebx = t74;
    *out_esi = t71;
    *out_edi = t72;
    return 2u;
L_100246f9: ;
E_100246f9:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-100)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, edi)), 0u);
    t77 = in_ecx;
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    t78 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), &pnx_callee_st, &pnx_callee_top, 0u);
    t79 = machine_edx;
    d80 = xi_fpop(pnx_st, pnx_top);
    d81 = (double)xi_ldf32(pnx_sp0 + (-88));
    if ((xi_fsw(d80, d81, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d80, d81, (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t79;
        goto L_10024736;
    }
E_10024728:
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    return 4u;
L_10024736: ;
E_10024736:
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-100)));
    t82 = MathVector_Length3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), &pnx_callee_st, &pnx_callee_top, 0u);
    t83 = in_ecx;
    d84 = xi_fpop(pnx_st, pnx_top);
    d85 = xi_fr(pnx_fcw, (double)arg_0x4 - d84);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    arg_0x4 = (float)((float)d85);
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-104)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-72)), t82, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t86 = xi_ld32(pnx_sp0 + (-96));
    t87 = xi_ld32(pnx_sp0 + (-100));
    d88 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)d88));
    t89 = xi_ld32(pnx_sp0 + (-92));
    d90 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)((float)d90));
    d91 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)((float)d91));
    *out_ebx = t89;
    *out_esi = t86;
    *out_edi = t87;
    return 2u;
L_1002478a: ;
E_1002478a:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-100)));
    t92 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, arg4)), 0u);
    d93 = (double)xi_ldf32(pnx_sp0 + (-84));
    xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)-d93));
    d94 = (double)xi_ldf32(pnx_sp0 + (-80));
    xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)-d94));
    d95 = (double)xi_ldf32(pnx_sp0 + (-76));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)-d95));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    sceVu0InnerProduct((uint32_t)(uintptr_t)(pnx_sp0 + (-12)), (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), &pnx_callee_st, &pnx_callee_top, 0u);
    t96 = in_ecx;
    t97 = machine_edx;
    d98 = xi_fpop(pnx_st, pnx_top);
    d99 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) * d98);
    xi_st32(pnx_sp0 + (-124), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d99));
    d100 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-80)) * d98);
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d100));
    d101 = xi_fr(pnx_fcw, d98 * (double)xi_ldf32(pnx_sp0 + (-76)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d101));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-120)));
    t102 = (vec3_add_inplace(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, arg4)), 0u);
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (120), xi_ld32(pnx_sp0 + (-128)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, arg4)), 0u);
    t103 = in_ecx;
    t104 = machine_edx;
    xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    xi_st32(pnx_sp0 + (128), xi_ld32(pnx_sp0 + (-140)));
    t105 = (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-144)));
    t106 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), &pnx_callee_st, &pnx_callee_top, 0u);
    t107 = in_ecx;
    t108 = machine_edx;
    d109 = xi_fpop(pnx_st, pnx_top);
    if (!(d109 < (double)(XI_GLOBAL(uint32_t, 0x1032a1a8u))))
    {
        ecx = t107;
        goto L_10024861;
    }
    ecx = t107;
    edx = t108;
E_10024823:
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-100)));
    t110 = MathVector_Length3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), &pnx_callee_st, &pnx_callee_top, 0u);
    t111 = machine_edx;
    d112 = xi_fpop(pnx_st, pnx_top);
    d113 = xi_fr(pnx_fcw, (double)arg_0x4 - d112);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    arg_0x4 = (float)((float)d113);
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-104)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-24)), t110, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    d114 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)d114));
    d115 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-20)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)((float)d115));
    x0 = (double)xi_ldf32(pnx_sp0 + (-16));
L_100248da: ;
E_100248da:
    d128 = xi_fr(pnx_fcw, x0 * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)((float)d128));
    eax = 1u;
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
L_100248e9: ;
E_100248e9:
    *out_ebx = loc_5c;
    *out_esi = loc_60;
    *out_edi = loc_64;
    return eax;
L_10024861: ;
E_10024861:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-100)));
    t116 = (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), XI_CAST(uint32_t *, edi)), 0u);
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-112)));
    t117 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), &pnx_callee_st, &pnx_callee_top, 0u);
    t118 = in_ecx;
    t119 = machine_edx;
    d120 = xi_fpop(pnx_st, pnx_top);
    d121 = (double)xi_ldf32(pnx_sp0 + (-88));
    if ((xi_fsw(d120, d121, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = t118;
        edx = t119;
        goto L_1002489e;
    }
E_10024890:
    *out_ebx = xi_ld32(pnx_sp0 + (-92));
    *out_esi = xi_ld32(pnx_sp0 + (-96));
    *out_edi = xi_ld32(pnx_sp0 + (-100));
    return 4u;
L_1002489e: ;
E_1002489e:
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-100)));
    t122 = MathVector_Length3((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), &pnx_callee_st, &pnx_callee_top, 0u);
    t123 = machine_edx;
    d124 = xi_fpop(pnx_st, pnx_top);
    d125 = xi_fr(pnx_fcw, (double)arg_0x4 - d124);
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    arg_0x4 = (float)((float)d125);
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-104)));
    (YmCameraManager_fn_100274b0((uint32_t)(uintptr_t)(pnx_sp0 + (-72)), t122, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    d126 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)d126));
    d127 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) * (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)((float)d127));
    x0 = (double)xi_ldf32(pnx_sp0 + (-64));
    goto L_100248da;
    return eax;
}
