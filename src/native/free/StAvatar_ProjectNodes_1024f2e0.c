/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024f2e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ProjectNodes_1024f2e0.h"
#include "M4fTranspose_1027f090.h"
#include "Mat4x4_TransformVec4_1027f000.h"
#include "scnCameraGetInfo_10273390.h"
#include "scnGetFlags_10271eb0.h"

void StAvatar_ProjectNodes(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[348];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 308;
double d10;
    double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d18;
    double d22;
    double d23;
    double d24;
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
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    double loc_a8_f;
    double loc_ac_f;
    uint32_t loc_b0;
    double loc_c0_f;
    uint32_t loc_c8;
    uint32_t loc_f0;
    uint32_t t1;
    uint32_t t13;
    uint32_t t14;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024f307u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebp = xi_ld32(pnx_sp0 + (-220)); in_ebx = xi_ld32(pnx_sp0 + (-216)); *out_ebp = xi_ld32(pnx_sp0 + (-220)); *out_ebx = xi_ld32(pnx_sp0 + (-216)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_1024f307;
    case 0x1024f312u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebp = xi_ld32(pnx_sp0 + (-220)); in_ebx = xi_ld32(pnx_sp0 + (-216)); *out_ebp = xi_ld32(pnx_sp0 + (-220)); *out_ebx = xi_ld32(pnx_sp0 + (-216)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_1024f312;
    case 0x1024f31du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_f0 = xi_ld32(pnx_sp0 + (-240)); in_edi = xi_ld32(pnx_sp0 + (-228)); in_esi = xi_ld32(pnx_sp0 + (-224)); in_ebp = xi_ld32(pnx_sp0 + (-220)); in_ebx = xi_ld32(pnx_sp0 + (-216)); *out_ebp = xi_ld32(pnx_sp0 + (-220)); *out_ebx = xi_ld32(pnx_sp0 + (-216)); *out_edi = xi_ld32(pnx_sp0 + (-228)); *out_esi = xi_ld32(pnx_sp0 + (-224)); goto E_1024f31d;
    case 0x1024f3d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); goto E_1024f3d8;
    case 0x1024f3e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); goto E_1024f3e2;
    case 0x1024f4d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f4d3;
    case 0x1024f4e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f4e2;
    case 0x1024f4f3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f4f3;
    case 0x1024f502u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f502;
    case 0x1024f515u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f515;
    case 0x1024f526u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f526;
    case 0x1024f535u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f535;
    case 0x1024f53au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f53a;
    case 0x1024f53du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f53d;
    case 0x1024f540u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f540;
    case 0x1024f580u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); goto E_1024f580;
    case 0x1024f58bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); goto E_1024f58b;
    case 0x1024f596u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); goto E_1024f596;
    case 0x1024f5bcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); goto E_1024f5bc;
    case 0x1024f5c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f5c2;
    case 0x1024f5c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f5c8;
    case 0x1024f5d6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); goto E_1024f5d6;
    case 0x1024f5e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); goto E_1024f5e0;
    case 0x1024f5edu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; loc_f0 = xi_ld32(pnx_sp0 + (-240)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_a8_f = xi_ldf32(pnx_sp0 + (-168)); goto E_1024f5ed;
    default: break;
    }
E_1024f2e0:
    xi_st32(pnx_sp0 + (-216), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-280), xi_ld32(pnx_sp0 + (-228)));
    (scnGetFlags((uint32_t)(uintptr_t)(pnx_sp0 + (-152))), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    if (!(xi_ld32(pnx_sp0 + (-152)) >> 8u & 1u))
    {
        ecx = t1;
E_1024f312:
        xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t3));
        eax = t3;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
        loc_f0 = t3;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-152));
        edx = t2;
E_1024f307:
        xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(6u));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
        loc_f0 = 6u;
    }
E_1024f31d:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-228)));
    t4 = (scnCameraGetInfo(loc_f0, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), 0u);
    t5 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x208u;
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), XI_CAST(uint32_t *, t5)), 0u);
    t6 = machine_edx;
    t7 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x2ecu;
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-236)));
    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, t7)), 0u);
    xi_st32(pnx_sp0 + (-248), (uint32_t)(arg1 + 0x88u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1872));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (236), xi_ld32(pnx_sp0 + (-244)));
    (Mat4x4_TransformVec4((uint32_t)(uintptr_t)(pnx_sp0 + (-144)), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), arg1 + 0x88u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168))));
    xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-256)));
    (Mat4x4_TransformVec4((uint32_t)(uintptr_t)(pnx_sp0 + (-168)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    d9 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-156)));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0x47c35000u));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-168)) * d9);
    xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d10));
    d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-164)) * d9);
    xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d11));
    d12 = xi_fr(pnx_fcw, d9 * (double)xi_ldf32(pnx_sp0 + (-160)));
    xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d12));
    ebp = 0u;
    esi = 0x103890fcu;
    loc_b0 = 0x47c35000u;
    loc_a8_f = (double)(float)d10;
    loc_c8 = xi_ld32(pnx_sp0 + (-200));
L_1024f3d8: ;
E_1024f3d8:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (-20)) & 1u)
    {
E_1024f3e2:
        t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (-8));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t13));
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (-240), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x40000000u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-228)));
        (Mat4x4_TransformVec4((uint32_t)(uintptr_t)(pnx_sp0 + (-144)), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        xi_st32(pnx_sp0 + (-244), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        xi_st32(pnx_sp0 + (-248), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-252), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))));
        xi_st32(pnx_sp0 + (228), xi_ld32(pnx_sp0 + (-240)));
        (Mat4x4_TransformVec4((uint32_t)(uintptr_t)(pnx_sp0 + (-212)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-144)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        d15 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-200)));
        xi_st32(pnx_sp0 + (-256), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (-264), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        xi_st32(pnx_sp0 + (-200), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x420c0000u));
        d16 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-212)) * d15);
        xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d16));
        d17 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-208)) * d15);
        xi_stf32(pnx_sp0 + (-208), (float)((float)(double)(float)d17));
        d18 = xi_fr(pnx_fcw, d15 * (double)xi_ldf32(pnx_sp0 + (-204)));
        xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d18));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
        xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-252)));
        (Mat4x4_TransformVec4((uint32_t)(uintptr_t)(pnx_sp0 + (-144)), (uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t)(uintptr_t)(pnx_sp0 + (-192)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t19 = in_ecx;
        xi_st32(pnx_sp0 + (-268), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
        xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-276), (uint32_t)(esi));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        xi_st32(pnx_sp0 + (252), xi_ld32(pnx_sp0 + (-264)));
        t20 = (Mat4x4_TransformVec4(esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t21 = xi_ld32(XI_PTR(unsigned char *, esi) + (-20));
        d22 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12)));
        xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(0x3f800000u));
        xi_st32(XI_PTR(unsigned char *, esi) + (-20), (uint32_t)(t21 & 0xfffffff9u));
        d23 = xi_fr(pnx_fcw, d22 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d23));
        d24 = xi_fr(pnx_fcw, d22 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d24));
        d25 = xi_fr(pnx_fcw, d22 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d25));
        d26 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-196));
        xi_stf32(pnx_sp0 + (-172), (float)((float)d26));
        d27 = (double)xi_ldf32(pnx_sp0 + (-212));
        if ((xi_fsw(d27, d26, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
        {
            eax = xi_fsw(d27, d26, (*pnx_top), 0u, in_fswx) & 0x100u;
            ecx = t21 & 0xfffffff9u;
            loc_ac_f = d26;
E_1024f4d3:
            d28 = (double)xi_ldf32(pnx_sp0 + (-212));
            d29 = (double)xi_ldf32(pnx_sp0 + (-196));
            if (d28 <= d29)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d28, d29, (*pnx_top), 0u, in_fswx);
E_1024f4e2:
                d30 = (double)xi_ldf32(pnx_sp0 + (-208));
                if ((xi_fsw(d30, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
                {
                    eax = xi_fsw(d30, loc_ac_f, (*pnx_top), 0u, in_fswx) & 0x100u;
E_1024f4f3:
                    d31 = (double)xi_ldf32(pnx_sp0 + (-208));
                    d32 = (double)xi_ldf32(pnx_sp0 + (-196));
                    if (d31 <= d32)
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d31, d32, (*pnx_top), 0u, in_fswx);
E_1024f502:
                        d33 = (double)xi_ldf32(pnx_sp0 + (-204));
                        if ((xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
                        {
                            eax = xi_fsw(d33, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_1024f515:
                            d34 = (double)xi_ldf32(pnx_sp0 + (-204));
                            if (d34 <= (double)(XI_GLOBAL(uint32_t, 0x1032961cu)))
                            {
                                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)), (*pnx_top), 0u, in_fswx);
E_1024f526:
                                d35 = (double)xi_ldf32(pnx_sp0 + (-212));
                                d36 = (double)xi_ldf32(pnx_sp0 + (-168));
                                if (!(d35 < d36))
                                {
E_1024f53a:
                                    ecx = ecx | 4u;
                                }
                                else
                                {
E_1024f535:
                                    ecx = ecx | 2u;
                                }
E_1024f53d:
                                xi_st32(XI_PTR(unsigned char *, esi) + (-20), (uint32_t)(ecx));
                            }
                        }
                    }
                }
            }
        }
E_1024f540:
        d37 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (136)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-8)));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(0x40000000u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(0x3f800000u));
        xi_stf32(pnx_sp0 + (-192), (float)((float)(double)(float)d37));
        d38 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (144)) - (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (-12), (uint32_t)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d38 * d38) + xi_fr(pnx_fcw, (double)(float)d37 * (double)(float)d37))))));
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) != 7u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
            loc_c0_f = (double)(float)d37;
            x2 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-16));
            x1 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d38 * d38) + xi_fr(pnx_fcw, (double)(float)d37 * (double)(float)d37))));
            x0 = d38;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
            loc_c0_f = (double)(float)d37;
            x2 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-16));
            x1 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d38 * d38) + xi_fr(pnx_fcw, (double)(float)d37 * (double)(float)d37))));
            x0 = d38;
E_1024f580:
            x2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-16)) * (double)(XI_GLOBAL(uint32_t, 0x1032a3acu)));
        }
E_1024f58b:
        if (!(x1 < x2))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, x2, (*pnx_top), 3u, in_fswx);
E_1024f5bc: ;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, x2, (*pnx_top), 3u, in_fswx);
E_1024f596:
            d39 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 / x1) * x0);
            xi_stf32(pnx_sp0 + (-184), (float)((float)d39));
            d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c0_f * xi_fr(pnx_fcw, x2 / x1)) + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-8)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (136), (uint32_t)((float)d40));
            d41 = xi_fr(pnx_fcw, d39 + (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-4)));
            xi_stf32(XI_PTR(unsigned char *, arg1) + (144), (uint32_t)((float)d41));
        }
E_1024f5c2:
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (-20)) & 6u) == 0u)
        {
            loc_b0 = xi_ld32(pnx_sp0 + (-176));
            loc_a8_f = (double)xi_ldf32(pnx_sp0 + (-168));
            loc_c8 = 0x3f800000u;
        }
        else
        {
E_1024f5c8:
            d42 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (-12));
            d43 = (double)xi_ldf32(pnx_sp0 + (-176));
            if (!(d42 < d43))
            {
                loc_b0 = xi_ld32(pnx_sp0 + (-176));
                loc_a8_f = (double)xi_ldf32(pnx_sp0 + (-168));
                loc_c8 = 0x3f800000u;
            }
            else
            {
E_1024f5d6:
                xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(ebp));
                t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (-12));
                xi_st32(pnx_sp0 + (-176), (uint32_t)(t44));
                loc_b0 = t44;
                loc_a8_f = (double)xi_ldf32(pnx_sp0 + (-168));
                loc_c8 = 0x3f800000u;
            }
        }
    }
E_1024f5e0:
    if ((int32_t)(ebp + 1u) < 15)
    {
        ebp = ebp + 1u;
        esi = esi + 0x24u;
        goto L_1024f3d8;
    }
E_1024f5ed:
    *out_ebx = xi_ld32(pnx_sp0 + (-216));
    *out_esi = xi_ld32(pnx_sp0 + (-224));
    *out_edi = xi_ld32(pnx_sp0 + (-228));
    *out_ebp = xi_ld32(pnx_sp0 + (-220));
    return;
}
