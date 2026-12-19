/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100cfc10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_Slot244_Unknown_100cfc10.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_rotate_y_10027bd0.h"
#include "matrix44_set_identity_100279b0.h"

uint32_t CXiSkeletonActor_Slot244_Unknown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[312];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 272;
double d19;
    double d20;
    double d21;
    double d25;
    double d26;
    double d31;
    double d32;
    double d34;
    double d36;
    double d38;
    double d39;
    double d40;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_8_f;
    double loc_d0_f;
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
    uint32_t t2;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t33;
    uint32_t t35;
    uint32_t t37;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;
    double x5;
    ;
;
    switch (pnx_entry)
    {
    case 0x100cfc86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_100cfc86;
    case 0x100cfc9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-220)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_100cfc9e;
    case 0x100cfcc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-220)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_100cfcc7;
    case 0x100cfcdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-220)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_100cfcdb;
    case 0x100cfcecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-220)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_100cfcec;
    case 0x100cfd00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-220)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x5 = xi_st(pnx_st, pnx_top, 0); x4 = xi_st(pnx_st, pnx_top, 1); x3 = xi_st(pnx_st, pnx_top, 2); x2 = xi_st(pnx_st, pnx_top, 3); x1 = xi_st(pnx_st, pnx_top, 4); x0 = xi_st(pnx_st, pnx_top, 5); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_100cfd00;
    case 0x100cfdd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-224)); in_esi = xi_ld32(pnx_sp0 + (-220)); loc_d0_f = xi_ldf32(pnx_sp0 + (-208)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-224)); *out_esi = xi_ld32(pnx_sp0 + (-220)); goto E_100cfdd9;
    case 0x100cfdf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100cfdf5;
    case 0x100cfe08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100cfe08;
    case 0x100cfe18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100cfe18;
    case 0x100cfe48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfe48;
    case 0x100cfe57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfe57;
    case 0x100cfe5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfe5e;
    case 0x100cfe6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfe6c;
    case 0x100cfe70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfe70;
    case 0x100cfe73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100cfe73;
    case 0x100cfe75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfe75;
    case 0x100cfe85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfe85;
    case 0x100cfe8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfe8c;
    case 0x100cfe9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfe9c;
    case 0x100cfea1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfea1;
    case 0x100cfea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100cfea3;
    case 0x100cfea6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfea6;
    case 0x100cfeb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfeb5;
    case 0x100cfebcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfebc;
    case 0x100cfec8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfec8;
    case 0x100cfeccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfecc;
    case 0x100cfecfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100cfecf;
    case 0x100cfed1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfed1;
    case 0x100cfee0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfee0;
    case 0x100cfee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfee7;
    case 0x100cfef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfef5;
    case 0x100cfefau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfefa;
    case 0x100cfefcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100cfefc;
    case 0x100cfeffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cfeff;
    case 0x100cff10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cff10;
    case 0x100cff15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100cff15;
    case 0x100cff18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); goto E_100cff18;
    case 0x100cff25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100cff25;
    default: break;
    }
E_100cfc10:
    xi_st32(pnx_sp0 + (-220), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-244), xi_ld32(pnx_sp0 + (-220)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)))), 0u);
    t3 = (*out_edx);
    *out_eax = xi_ld32(self + (0));
    *out_edx = t3;
    t4 = xi_ld32(self + (0));
    t5 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t6 = (*out_edx);
    t7 = xi_ld32(XI_PTR(unsigned char *, t5) + (4));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t7));
    t8 = matrix44_rotate_y(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), t7, t7, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = xi_ld32(self + (0));
    t9 = xi_ld32(self + (0));
    t10 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t11 = (*out_edx);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t10));
    *out_edx = t11;
    KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), XI_CAST(uint32_t *, t10));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(arg3));
    *out_eax = arg3;
    t13 = (KzObject_fn_10027d10(XI_CAST(struct KzObject *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), arg3, 0u, edi, edx, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0u));
    *out_edx = xi_ld32(self + (0));
    t14 = xi_ld32(self + (0));
    t15 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (968))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    t16 = (*out_edx);
    if (t15 != 0u)
    {
        eax = t15;
        edx = t16;
        goto L_100cfc9e;
    }
    eax = t15;
    edx = t16;
E_100cfc86:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-220)));
    t17 = (MathVector_Nop(), 0u);
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return t17 & 0xffffff00u;
L_100cfc9e: ;
E_100cfc9e:
    d19 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d19));
    d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)));
    if (d20 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        loc_8_f = d19;
        x5 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20));
        x4 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16));
        x3 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12));
        x2 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0));
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d20, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 6u, in_fswx);
    }
    else
    {
        loc_8_f = d19;
        x5 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (20));
        x4 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (16));
        x3 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (12));
        x2 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8));
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0));
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d20, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 6u, in_fswx);
E_100cfcc7:
        x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x1032961cu)));
        x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032961cu)));
    }
E_100cfcdb:
    d21 = xi_fr(pnx_fcw, x2 - x0);
    if (d21 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
E_100cfcec:
        x3 = xi_fr(pnx_fcw, x3 + (double)(XI_GLOBAL(float, 0x1032961cu)));
        x2 = xi_fr(pnx_fcw, x2 - (double)(XI_GLOBAL(float, 0x1032961cu)));
    }
E_100cfd00:
    xi_st32(pnx_sp0 + (-224), (uint32_t)(in_edi));
    xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)x2));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(cow_f2bits(loc_8_f)));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)x1));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-208), (float)((float)(double)(float)x5));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)x3));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)x1));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f800000u));
    xi_stf32(pnx_sp0 + (-192), (float)((float)(double)(float)x5));
    xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)x2));
    xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)x1));
    xi_stf32(pnx_sp0 + (-176), (float)((float)(double)(float)x4));
    xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)x3));
    xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)x1));
    xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)x4));
    xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)x2));
    xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)x5));
    xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)x3));
    xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-128), (float)((float)(double)(float)x5));
    xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)x2));
    xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)x4));
    xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)x3));
    xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)x0));
    eax = cow_f2bits(loc_8_f);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212));
    edi = 8u;
    loc_d0_f = (double)(float)x5;
L_100cfdd9: ;
E_100cfdd9:
    xi_st32(pnx_sp0 + (-228), (uint32_t)(esi - 4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (220), xi_ld32(pnx_sp0 + (-224)));
    t22 = (Mat4_TransformCoordInPlace(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))), esi - 4u, 0u, pnx_st, pnx_top, 0u), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    d25 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0));
    xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)-d25));
    if (edi != 1u)
    {
        eax = t22;
        edx = t24;
        esi = esi + 0x10u;
        edi = edi - 1u;
        loc_d0_f = (double)xi_ldf32(pnx_sp0 + (-208));
        goto L_100cfdd9;
    }
    eax = t22;
    ecx = t23;
E_100cfdf5:
    d26 = (double)xi_ldf32(pnx_sp0 + (-208));
    if ((xi_fsw(d26, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d26, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d26, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100cfe08:
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0xc7c35000u));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(0xc7c35000u));
    }
E_100cfe18:
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-224)));
    fn_10026e90(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-216)), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st32(pnx_sp0 + (-236), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216))));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(arg2));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216));
    xi_st32(pnx_sp0 + (224), xi_ld32(pnx_sp0 + (-232)));
    t29 = fn_10026e90(arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-216)), (uint32_t *)(uintptr_t)(out_edx));
    eax = t29;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196));
    edx = 7u;
L_100cfe48: ;
E_100cfe48:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) < (double)(XI_GLOBAL(float, 0x10330e9cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (double)(XI_GLOBAL(float, 0x10330e9cu)), (*pnx_top), 0u, in_fswx);
E_100cfe5e:
        d31 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
        if ((xi_fsw(d31, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d31, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100cfe70:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
        }
        else
        {
            eax = xi_fsw(d31, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100cfe6c:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
        }
E_100cfe73:
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (float)((float)x0));
    }
    else
    {
E_100cfe57:
        t30 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t30));
        eax = t30;
    }
E_100cfe75:
    d32 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    if (!(d32 < (double)(XI_GLOBAL(float, 0x10330e9cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, (double)(XI_GLOBAL(float, 0x10330e9cu)), (*pnx_top), 0u, in_fswx);
E_100cfe8c:
        d34 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
        if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d34, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d34, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100cfea1:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
        }
        else
        {
            eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d34, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100cfe9c:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
        }
E_100cfea3:
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)x0));
    }
    else
    {
E_100cfe85:
        t33 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(t33));
        eax = t33;
    }
E_100cfea6:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) < (double)(XI_GLOBAL(float, 0x10330e9cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(float, 0x10330e9cu)), (*pnx_top), 0u, in_fswx);
E_100cfebc:
        d36 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
        if (!(d36 < (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (*pnx_top), 0u, in_fswx);
E_100cfecc:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d36, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (*pnx_top), 0u, in_fswx);
E_100cfec8:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0));
        }
E_100cfecf:
        xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)x0));
    }
    else
    {
E_100cfeb5:
        t35 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t35));
        eax = t35;
    }
E_100cfed1:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) < (double)(XI_GLOBAL(float, 0x10330e9cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(float, 0x10330e9cu)), (*pnx_top), 0u, in_fswx);
E_100cfee7:
        d38 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
        if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < d38))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d38, (*pnx_top), 0u, in_fswx);
E_100cfefa:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), d38, (*pnx_top), 0u, in_fswx);
E_100cfef5:
            x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
        }
E_100cfefc:
        xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (float)((float)x0));
    }
    else
    {
E_100cfee0:
        t37 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t37));
        eax = t37;
    }
E_100cfeff:
    d39 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    d40 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    if ((xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100cff15:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    }
    else
    {
        eax = xi_fsw(d39, d40, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_100cff10:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (12));
    }
E_100cff18:
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (float)((float)x0));
    if (edx != 1u)
    {
        ecx = ecx + 0x10u;
        edx = edx - 1u;
        goto L_100cfe48;
    }
    edx = edx - 1u;
E_100cff25:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (232), xi_ld32(pnx_sp0 + (-224)));
    t41 = (MathVector_Nop(), 0u);
    t42 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-220));
    *out_edi = xi_ld32(pnx_sp0 + (-224));
    *out_edx = t42;
    return (t41 & 0xffffff00u) | 1u;
    return eax;
}
