/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxColorUpdate_10283440.h"

void sqgxColorUpdate(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[256];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 216;
double d1;
    double d10;
    double d17;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_b0;
    uint32_t loc_b4;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x102834e5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102834e5;
    case 0x102834f7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102834f7;
    case 0x10283500u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10283500;
    case 0x10283508u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10283508;
    case 0x1028353au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1028353a;
    case 0x1028354du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1028354d;
    case 0x1028355fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1028355f;
    case 0x10283563u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10283563;
    case 0x1028356cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1028356c;
    case 0x10283570u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10283570;
    case 0x10283585u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10283585;
    case 0x10283587u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10283587;
    case 0x1028358du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1028358d;
    case 0x102835a0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102835a0;
    case 0x102835b5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102835b5;
    case 0x102835b7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_102835b7;
    case 0x102835bcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102835bc;
    case 0x102835cau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102835ca;
    case 0x102835cdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102835cd;
    case 0x102835e1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102835e1;
    case 0x102835f6u: eax = in_eax; edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102835f6;
    case 0x10283607u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_10283607;
    case 0x1028361bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_1028361b;
    case 0x10283665u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_10283665;
    case 0x10283685u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_10283685;
    case 0x1028369du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_1028369d;
    case 0x102836b9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102836b9;
    case 0x102836bbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102836bb;
    case 0x102836ccu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102836cc;
    case 0x102836d6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102836d6;
    default: break;
    }
E_10283440:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
    eax = 0u;
    ecx = 0x11u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1880)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1896)));
    xi_stf32(pnx_sp0 + (-124), (float)((float)(double)(float)d1));
    d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1884)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1896)));
    xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d2));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1888)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1896)));
    xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d3));
    d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1892)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1896)));
    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d4));
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1900)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1880)));
    xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d5));
    d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1900)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1884)));
    xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d6));
    d7 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1900)) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1888)));
    xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d7));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (1892));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t8));
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (20));
    if (d9 < (XI_GLOBAL(double, 0x10340b68u)))
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
        goto L_10283500;
    }
    eax = (t8 & 0xffff0000u) | (uint16_t)xi_fsw(d9, (XI_GLOBAL(double, 0x10340b68u)), (*pnx_top), 0u, in_fswx);
    ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_102834e5:
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20));
    if ((xi_fsw(d10, (XI_GLOBAL(double, 0x10340b60u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_10283500;
E_102834f7:
    t11 = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t11));
    ecx = t11;
L_10283508: ;
E_10283508:
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x1du));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-184), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (-192), xi_ld32(pnx_sp0 + (-172)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x1du, 0u);
E_1028353a:
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-180), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (168))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-172))));
    t12 = (*out_edx);
    edx = t12;
E_1028354d:
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2608));
    if ((t13 & 8u) == 0u)
    {
        eax = t13;
        ecx = t13 & 8u;
        goto L_1028356c;
    }
    eax = t13;
    ecx = t13 & 8u;
E_1028355f:
    if ((eax & 2u) != 0u) goto L_1028356c;
E_10283563:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x94u));
    loc_b0 = 1u;
    loc_b4 = 0x94u;
L_102835bc: ;
E_102835bc:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-184), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-172)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(loc_b4), (uint32_t)(uintptr_t)(loc_b0));
L_102835ca: ;
E_102835ca:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_esi));
    esi = 0u;
    loc_b0 = in_esi;
L_102835cd: ;
E_102835cd:
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x854u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x854u));
        goto L_102836bb;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_102835e1:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (2592)) & 0x40000u) != 0u)
    {
        ecx = 0u;
        goto L_102836bb;
    }
E_102835f6:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(esi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-188), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(esi), 1u);
E_10283607:
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(esi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-188), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (180))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-104))));
E_1028361b:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    t16 = xi_ld32(XI_PTR(unsigned char *, esi * 0xcu + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x794u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t16));
    d17 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, esi * 0xcu + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x798u));
    xi_stf32(pnx_sp0 + (-96), (float)((float)d17));
    t18 = xi_ld32(XI_PTR(unsigned char *, esi * 0xcu + (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x79cu));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t18));
    if (esi != 0u)
    {
E_10283685:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1099d200u));
E_10283665:
        t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (1940));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t19));
        t20 = xi_ld32(XI_PTR(unsigned char *, ecx) + (1944));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t20));
        t21 = xi_ld32(XI_PTR(unsigned char *, ecx) + (1948));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t21));
    }
E_1028369d:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(esi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-188), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (176))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-104))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-104))));
E_102836b9:
L_102836cc: ;
E_102836cc:
    if ((int32_t)(esi + 1u) < 4)
    {
        esi = esi + 1u;
        loc_b0 = xi_ld32(pnx_sp0 + (-176));
        goto L_102835cd;
    }
E_102836d6:
    XI_GLOBAL(uint32_t, 0x109a2720u) = (uint32_t)(0u);
;
    *out_esi = xi_ld32(pnx_sp0 + (-176));
    *out_edi = in_edi;
    return;
L_10283500: ;
E_10283500:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    goto L_10283508;
L_1028356c: ;
E_1028356c:
    if (ecx == 0u) goto L_10283587;
E_10283570:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x91u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-184), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-172)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x91u, 1u);
E_10283585:
    goto L_102835ca;
L_10283587: ;
E_10283587:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    if ((eax & 2u) != 0u) goto L_102835b7;
E_1028358d:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x94u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-184), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    t14 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (200))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x94u);
    t15 = (*out_ecx);
    ecx = t15;
E_102835a0:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0x91u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-188), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-172)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), 0x91u, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))));
E_102835b5:
    goto L_102835ca;
L_102835b7: ;
E_102835b7:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x91u));
    loc_b0 = 0u;
    loc_b4 = 0x91u;
    goto L_102835bc;
L_102836bb: ;
E_102836bb:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(esi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-188), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
    xi_st32(pnx_sp0 + (172), xi_ld32(pnx_sp0 + (-176)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1066941cu))), (uint32_t)(uintptr_t)(esi), 0u);
    goto L_102836cc;
}
