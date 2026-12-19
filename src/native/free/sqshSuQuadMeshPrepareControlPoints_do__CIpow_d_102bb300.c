/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bb300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_102bb300.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "sqshQuadMeshCalcVertexIndices_float_math_routine_102bc2d0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_inner_step_102bb4b0.h"
#include "sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step_102b4470.h"

void sqshSuQuadMeshPrepareControlPoints_do__CIpow_d(uint32_t pnx_entry, uint32_t arg5, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, float arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
double d10;
    double d15;
    double d20;
    double d21;
    double d22;
    double d23;
    double d26;
    double d29;
    double d3;
    double d31;
    double d32;
    double d33;
    double d34;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_1c_f;
    double loc_20_f;
    double loc_24_f;
    double loc_4c_d;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t24;
    uint32_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t30;
    uint32_t t4;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x102bb313u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); goto E_102bb313;
    case 0x102bb329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); goto E_102bb329;
    case 0x102bb33eu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); goto E_102bb33e;
    case 0x102bb36cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); goto E_102bb36c;
    case 0x102bb371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); goto E_102bb371;
    case 0x102bb388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_102bb388;
    case 0x102bb392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_102bb392;
    case 0x102bb3c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_102bb3c0;
    case 0x102bb3c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_102bb3c9;
    case 0x102bb3d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bb3d3;
    case 0x102bb3ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102bb3dd;
    case 0x102bb3fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb3fd;
    case 0x102bb410u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb410;
    case 0x102bb441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_4c_d = xi_ldf64(pnx_sp0 + (-76)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb441;
    case 0x102bb44cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102bb44c;
    case 0x102bb459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb459;
    case 0x102bb46au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102bb46a;
    case 0x102bb4a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102bb4a0;
    default: break;
    }
E_102bb300:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-80)));
    t2 = (sqshQuadMeshCalcVertexIndices_float_math_routine(t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), edi, esi, t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)), pnx_st, pnx_top, 0u), 0u);
    eax = t2;
E_102bb313:
    d3 = (double)arg_0xc;
    if (d3 != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_102bb371;
E_102bb329:
    t4 = arg_0x10;
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)(0u));
    ecx = t4 + 8u;
    edx = 0u;
L_102bb33e: ;
E_102bb33e:
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (float)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (float)((float)d7));
    if ((int32_t)(edx + 1u) < 4)
    {
        ecx = ecx + 0xcu;
        edx = edx + 1u;
        goto L_102bb33e;
    }
E_102bb36c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102bb371: ;
E_102bb371:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    ecx = arg_0x10 + 8u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    edi = 3u;
    loc_24_f = (double)xi_ldf32(pnx_sp0 + (-36));
    loc_20_f = (double)xi_ldf32(pnx_sp0 + (-32));
    loc_1c_f = (double)xi_ldf32(pnx_sp0 + (-28));
L_102bb388: ;
E_102bb388:
    xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    edx = 0u;
L_102bb392: ;
E_102bb392:
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-8), (float)((float)d8));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (float)((float)d9));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d10));
    if ((int32_t)(edx + 1u) < 4)
    {
        ecx = ecx + 0xcu;
        edx = edx + 1u;
        goto L_102bb392;
    }
    ecx = ecx + 0xcu;
    edx = edx + 1u;
    loc_24_f = (double)xi_ldf32(pnx_sp0 + (-36));
    loc_20_f = (double)xi_ldf32(pnx_sp0 + (-32));
    loc_1c_f = (double)xi_ldf32(pnx_sp0 + (-28));
E_102bb3c0:
    if (edi != 1u)
    {
        eax = eax + 0xcu;
        esi = esi + 0xcu;
        edi = edi - 1u;
        goto L_102bb388;
    }
E_102bb3c9:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-92)));
    t11 = (sqshSuQuadMeshPrepareControlPoints_do__CIpow_d_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36)), 0u, ebp, ebx, edi, esi, pnx_st, pnx_top, 0u), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_102bb3d3:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg3));
    *out_ecx = arg3;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-96)));
    t13 = sqshSuQuadMeshPrepareControlPoints_do__CIpow_shared_step(arg3, 0u, arg3, pnx_st, pnx_top, 0u);
    t14 = (*out_ecx);
    eax = t13;
    ecx = t14;
E_102bb3dd:
    d15 = (XI_GLOBAL(double, 0x1032abc8u));
    arg_0x8 = (uint32_t)(eax);
    arg_0x10 = (uint32_t)(eax + 1u);
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    *out_eax = eax + 1u;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    t16 = arg_0x10;
    xi_fpush(pnx_st, pnx_top, d15);
    xi_fpush(pnx_st, pnx_top, (double)(int32_t)t16);
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-68)));
    t17 = pnx_gcall(0x10312cd0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    d21 = xi_fpop(pnx_st, pnx_top);
    eax = t17;
    ecx = t18;
    edx = t19;
    x1 = d20;
    x0 = d21;
E_102bb3fd:
    d22 = xi_fr(pnx_fcw, x1 * (double)arg_0xc);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ecx));
    d23 = xi_fr(pnx_fcw, d22 - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d23));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-92)));
    (sqshQuadMeshCalcVertexIndices_float_math_routine(cow_f2bits((double)(float)d23), (uint32_t)(uintptr_t)(pnx_sp0 + (-52)), edi, esi, cow_f2bits((double)(float)d23), (uint32_t)(uintptr_t)(pnx_sp0 + (-52)), pnx_st, pnx_top, 0u), 0u);
    t24 = (*out_edx);
    edx = t24;
E_102bb410:
    t25 = xi_ld32(pnx_sp0 + (-32));
    d26 = (double)xi_ldf32(pnx_sp0 + (-36));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d26));
    t27 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg5) + (4), (uint32_t)(t25));
    t28 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, arg5) + (8), (uint32_t)(t28));
    xi_stf64(pnx_sp0 + (-76), (double)((double)(int32_t)t27));
    eax = t25;
    ecx = t28;
    ebx = 0x103c7b28u;
    ebp = 0x103c7b44u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    loc_4c_d = (double)(int32_t)t27;
L_102bb441: ;
E_102bb441:
    *out_edx = edx;
    d29 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (0));
    xi_fpush(pnx_st, pnx_top, d29);
    xi_fpush(pnx_st, pnx_top, loc_4c_d);
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-64)));
    free_CIpow_10312cd0(xi_ld32(pnx_sp0 + (-92)), XI_CAST(double *, xi_ld32(pnx_sp0 + (-88))), XI_CAST(unsigned *, xi_ld32(pnx_sp0 + (-84))), 0u, (uint32_t *)(uintptr_t)(out_eax));
    t30 = (*out_edx);
    d31 = xi_fpop(pnx_st, pnx_top);
    edx = t30;
    x1 = d31;
E_102bb44c:
    eax = 1u;
    ecx = ebp;
    x2 = (double)(XI_GLOBAL(float, 0x103295d8u));
L_102bb459: ;
E_102bb459:
    if ((int32_t)(eax + 1u) < 4)
    {
        x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)))) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_102bb459;
    }
    x2 = xi_fr(pnx_fcw, x2 + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)))) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
    eax = eax + 1u;
    ecx = ecx + 4u;
E_102bb46a:
    d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-8))) * x1) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)d32));
    d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (-4))) * x1) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (4), (float)((float)d33));
    d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * x1) * (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg5) + (8), (float)((float)d34));
    if ((int32_t)(ebx + 4u) < (int32_t)0x103c7b30u)
    {
        ebx = ebx + 4u;
        ebp = ebp + 0x10u;
        edi = edi + 0xcu;
        loc_4c_d = xi_ldf64(pnx_sp0 + (-76));
        goto L_102bb441;
    }
E_102bb4a0:
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    xi_fpush(pnx_st, pnx_top, x0);
    return;
}
