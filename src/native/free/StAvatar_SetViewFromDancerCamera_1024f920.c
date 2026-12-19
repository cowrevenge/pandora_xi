/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024f920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetViewFromDancerCamera_1024f920.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "SqMat44_Multiply_10280160.h"
#include "YmDB_set_camera_from_manager_100150d0.h"
#include "app_get_projection_matrix_10015270.h"
#include "app_get_view_matrix_10015220.h"
#include "camera_manager_set_view_matrix_100151f0.h"
#include "scnCameraGetInfo_10273390.h"
#include "scnGetFlags_10271eb0.h"

void StAvatar_SetViewFromDancerCamera(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[444];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 404;
double d15;
    double d16;
    double d17;
    double d23;
    double d24;
    double d25;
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
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_110_f;
    double loc_114_f;
    double loc_118_f;
    uint32_t loc_138;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t26;
    uint32_t t3;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024f94fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-300)); in_esi = xi_ld32(pnx_sp0 + (-296)); in_ebx = xi_ld32(pnx_sp0 + (-292)); *out_ebx = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-296)); goto E_1024f94f;
    case 0x1024f95au: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-300)); in_esi = xi_ld32(pnx_sp0 + (-296)); in_ebx = xi_ld32(pnx_sp0 + (-292)); *out_ebx = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-296)); goto E_1024f95a;
    case 0x1024f965u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); in_edi = xi_ld32(pnx_sp0 + (-300)); in_esi = xi_ld32(pnx_sp0 + (-296)); in_ebx = xi_ld32(pnx_sp0 + (-292)); *out_ebx = xi_ld32(pnx_sp0 + (-292)); *out_edi = xi_ld32(pnx_sp0 + (-300)); *out_esi = xi_ld32(pnx_sp0 + (-296)); goto E_1024f965;
    case 0x1024f979u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1024f979;
    case 0x1024fa4eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_114_f = xi_ldf32(pnx_sp0 + (-276)); loc_110_f = xi_ldf32(pnx_sp0 + (-272)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); goto E_1024fa4e;
    case 0x1024fa6cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_114_f = xi_ldf32(pnx_sp0 + (-276)); loc_110_f = xi_ldf32(pnx_sp0 + (-272)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); goto E_1024fa6c;
    case 0x1024fa8bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_114_f = xi_ldf32(pnx_sp0 + (-276)); loc_110_f = xi_ldf32(pnx_sp0 + (-272)); goto E_1024fa8b;
    case 0x1024fa94u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_114_f = xi_ldf32(pnx_sp0 + (-276)); loc_110_f = xi_ldf32(pnx_sp0 + (-272)); goto E_1024fa94;
    case 0x1024fa9bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_118_f = xi_ldf32(pnx_sp0 + (-280)); loc_114_f = xi_ldf32(pnx_sp0 + (-276)); loc_110_f = xi_ldf32(pnx_sp0 + (-272)); goto E_1024fa9b;
    case 0x1024fc11u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_138 = xi_ld32(pnx_sp0 + (-312)); goto E_1024fc11;
    default: break;
    }
E_1024f920:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-376), xi_ld32(pnx_sp0 + (-300)));
    (MathVector_ReturnThis((uint32_t)(uintptr_t)(pnx_sp0 + (-204)), &pnx_callee_eax), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-284))));
    *out_ecx = t1;
    *out_edx = t2;
    (scnGetFlags((uint32_t)(uintptr_t)(pnx_sp0 + (-284))), 0u);
    t3 = in_ecx;
    t4 = machine_edx;
    if (!(xi_ld32(pnx_sp0 + (-284)) >> 8u & 1u))
    {
        ecx = t3;
E_1024f95a:
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(t5));
        eax = t5;
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
        loc_138 = t5;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-284));
        edx = t4;
E_1024f94f:
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-312), (uint32_t)(6u));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288));
        loc_138 = 6u;
    }
E_1024f965:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
    (scnCameraGetInfo(loc_138, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-288))), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    if (xi_ld32(pnx_sp0 + (-288)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-288));
        edx = t7;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-288));
        ecx = t6;
        edx = t7;
E_1024f979:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
        t8 = (app_get_projection_matrix(&pnx_callee_eax), 0u);
        t9 = (XI_GLOBAL(uint32_t, 0x1099d200u));
        esi = t8;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204));
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (748));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, t9) + (768));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t11));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-364));
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_edx = t11;
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-364)));
        (camera_manager_set_view_matrix(0u, edi, edx, esi, edx, &pnx_callee_edx), 0u);
        t12 = machine_edx;
        t13 = xi_ld32(pnx_sp0 + (-288)) + 0x1cu;
        xi_st32(pnx_sp0 + (-368), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
        *out_cf = xi_ld32(pnx_sp0 + (-288)) + 0x1cu < xi_ld32(pnx_sp0 + (-288));
        *out_pf = PARITY((uint8_t)(xi_ld32(pnx_sp0 + (-288)) + 0x1cu));
        *out_af = (xi_ld32(pnx_sp0 + (-288)) ^ 0x1cu ^ xi_ld32(pnx_sp0 + (-288)) + 0x1cu) >> 4u & 1u;
        *out_zf = xi_ld32(pnx_sp0 + (-288)) + 0x1cu == 0u;
        *out_sf = (int32_t)(xi_ld32(pnx_sp0 + (-288)) + 0x1cu) < 0;
        *out_of = ((xi_ld32(pnx_sp0 + (-288)) ^ xi_ld32(pnx_sp0 + (-288)) + 0x1cu) & (xi_ld32(pnx_sp0 + (-288)) + 0x1cu ^ 0x1cu)) >> 0x1fu;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280));
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-352)));
        pnx_gcall(0x1027eb30u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))));
        t14 = in_ecx;
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
        xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-252), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (352), xi_ld32(pnx_sp0 + (-300)));
        (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280)))), 0u);
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
        xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-308)));
        (SqMat44_Multiply((uint32_t)(uintptr_t)(pnx_sp0 + (-128)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-280)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-276));
        ecx = 3u;
        loc_118_f = (double)xi_ldf32(pnx_sp0 + (-280));
        loc_114_f = (double)xi_ldf32(pnx_sp0 + (-276));
        loc_110_f = (double)xi_ldf32(pnx_sp0 + (-272));
        x2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-88)));
        x1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-108)));
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-128)));
L_1024fa4e: ;
E_1024fa4e:
        d15 = xi_fr(pnx_fcw, x0 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (-4), (float)((float)d15));
        d16 = xi_fr(pnx_fcw, x1 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (float)((float)d16));
        d17 = xi_fr(pnx_fcw, x2 * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
        xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)d17));
        if (ecx != 1u)
        {
            eax = eax + 0x10u;
            ecx = ecx - 1u;
            goto L_1024fa4e;
        }
E_1024fa6c:
        t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-288))) + (40));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(t18));
        t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-288))) + (56));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t19));
        if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x20u) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-288));
E_1024fa94:
            t21 = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
            xi_st32(pnx_sp0 + (-208), (uint32_t)(t21));
            ecx = t21;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-288));
            ecx = (t18 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
E_1024fa8b:
            t20 = xi_ld32(XI_PTR(unsigned char *, eax) + (72));
            xi_st32(pnx_sp0 + (-208), (uint32_t)(t20));
        }
E_1024fa9b:
        xi_st32(pnx_sp0 + (-304), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280))));
        xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-300)));
        (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-280)))), 0u);
        xi_st32(pnx_sp0 + (-312), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
        xi_st32(pnx_sp0 + (-316), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
        xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-308)));
        (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-140)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-216)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t22 = xi_ld32(pnx_sp0 + (-280));
        d23 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(pnx_sp0 + (-140)));
        xi_st32(pnx_sp0 + (-204), (uint32_t)(t22));
        xi_stf32(pnx_sp0 + (-232), (float)((float)(double)(float)-d23));
        d24 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(pnx_sp0 + (-136)));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
        xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)d24));
        d25 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x103890e4u)) * (double)xi_ldf32(pnx_sp0 + (-132)));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
        t26 = xi_ld32(pnx_sp0 + (-220));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t26));
        xi_stf32(pnx_sp0 + (-224), (float)((float)(double)(float)d25));
        d27 = (double)xi_ldf32(pnx_sp0 + (-276));
        xi_stf32(pnx_sp0 + (-276), (float)((float)(double)(float)-d27));
        d28 = (double)xi_ldf32(pnx_sp0 + (-272));
        xi_stf32(pnx_sp0 + (-272), (float)((float)(double)(float)-d28));
        d29 = (double)xi_ldf32(pnx_sp0 + (-264));
        xi_stf32(pnx_sp0 + (-264), (float)((float)(double)(float)-d29));
        d30 = (double)xi_ldf32(pnx_sp0 + (-248));
        xi_stf32(pnx_sp0 + (-248), (float)((float)(double)(float)-d30));
        d31 = (double)(float)-(double)(float)-d27;
        xi_stf32(pnx_sp0 + (-200), (float)((float)d31));
        d32 = (double)(float)-(double)(float)-d28;
        xi_stf32(pnx_sp0 + (-196), (float)((float)d32));
        xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)-d29));
        d33 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-260));
        xi_stf32(pnx_sp0 + (-184), (float)((float)d33));
        d34 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-256));
        xi_stf32(pnx_sp0 + (-180), (float)((float)d34));
        xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)-d30));
        d35 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-244));
        xi_stf32(pnx_sp0 + (-168), (float)((float)d35));
        d36 = (double)(float)-(double)xi_ldf32(pnx_sp0 + (-240));
        xi_stf32(pnx_sp0 + (-164), (float)((float)d36));
        xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)-d23));
        d37 = (double)(float)-(double)(float)d24;
        xi_stf32(pnx_sp0 + (-152), (float)((float)d37));
        d38 = (double)(float)-(double)(float)d25;
        xi_stf32(pnx_sp0 + (-148), (float)((float)d38));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-204));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-364));
        ecx = 0x10u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_ecx = ecx;
        *out_edx = t26;
        xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-364)));
        t39 = (YmDB_set_camera_from_manager(0u, edi, edx, esi, edx, &pnx_callee_edx), 0u);
        t40 = in_ecx;
        t41 = machine_edx;
        *out_edx = t41;
        xi_st32(pnx_sp0 + (364), xi_ld32(pnx_sp0 + (-300)));
        t42 = (app_get_view_matrix(&pnx_callee_eax), 0u);
        t43 = machine_edx;
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t42));
        xi_st32(pnx_sp0 + (-308), (uint32_t)(2u));
        *out_edx = t43;
        t44 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 2u, t42, (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
        t45 = machine_edx;
        eax = t44;
        edx = t45;
    }
E_1024fc11:
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
    (MathVector_Nop(), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-292));
    *out_esi = xi_ld32(pnx_sp0 + (-296));
    *out_edi = xi_ld32(pnx_sp0 + (-300));
    return;
}
