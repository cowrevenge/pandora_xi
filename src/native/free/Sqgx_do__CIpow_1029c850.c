/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_do__CIpow_1029c850.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t Sqgx_do__CIpow(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d1;
    double d10;
    double d11;
    double d12;
    double d16;
    double d17;
    double d5;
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
    double loc_10_f;
    uint32_t loc_14;
    uint32_t loc_4;
    double loc_8_f;
    uint32_t loc_c;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x1029c863u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); goto E_1029c863;
    case 0x1029c873u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); goto E_1029c873;
    case 0x1029c890u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c890;
    case 0x1029c8a8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c8a8;
    case 0x1029c8d3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c8d3;
    case 0x1029c8d9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c8d9;
    case 0x1029c8eau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c8ea;
    case 0x1029c8f0u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c8f0;
    case 0x1029c909u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c909;
    case 0x1029c914u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c914;
    case 0x1029c91bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c91b;
    case 0x1029c922u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c922;
    case 0x1029c926u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c926;
    case 0x1029c928u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c928;
    case 0x1029c92bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c92b;
    case 0x1029c93du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c93d;
    case 0x1029c957u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c957;
    case 0x1029c95au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); goto E_1029c95a;
    default: break;
    }
E_1029c850:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_as_f32(arg_0xc));
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    eax = t2;
    ecx = t3;
    edx = t4;
E_1029c863:
    if ((int32_t)arg_0x8 > 0)
    {
        ebx = arg_0x8;
        loc_4 = eax;
E_1029c873:
        d5 = (double)(float)(double)(int32_t)arg_0x8;
        t6 = -(uint32_t)((int32_t)ebx >> 1u);
        ebp = t6;
        edi = arg1;
        loc_10_f = d5;
        loc_c = ebx;
        loc_14 = t6;
L_1029c890: ;
E_1029c890:
        arg_0xc = (uint32_t)(ebp);
        d7 = xi_fr(pnx_fcw, (double)(int32_t)loc_14 / loc_10_f);
        d8 = (double)(float)xi_fr(pnx_fcw, d7 * d7);
        esi = 0u;
        loc_8_f = d8;
L_1029c8a8: ;
E_1029c8a8:
        d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc / loc_10_f);
        arg_0x8 = (float)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d9) + loc_8_f))));
        d10 = (double)arg_0x8;
        if ((xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x1032a378u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x1032a378u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1029c8d9:
            d11 = (double)arg_0x8;
            if (!(d11 < (double)(XI_GLOBAL(uint32_t, 0x1032a22cu))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
E_1029c8f0:
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032a378u)) - (double)arg_0x8) * (double)(XI_GLOBAL(uint32_t, 0x10329cecu)));
                xi_fpush(pnx_st, pnx_top, d12);
                xi_fpush(pnx_st, pnx_top, (double)(int32_t)loc_4);
                xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-8)));
                t13 = free_CIpow_10312cd0(in_edi, XI_CAST(double *, in_esi), XI_CAST(unsigned *, in_ebp), 0u, &pnx_callee_eax);
                t14 = in_ecx;
                t15 = machine_edx;
                d16 = xi_fpop(pnx_st, pnx_top);
                eax = t13;
                ecx = t14;
                edx = t15;
                x0 = d16;
E_1029c909:
                *out_edx = edx;
                d17 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
                xi_fpush(pnx_st, pnx_top, d17);
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-36)));
                t18 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
                t19 = machine_edx;
                eax = t18;
                edx = t19;
E_1029c914:
                if ((int32_t)eax <= 255)
                {
E_1029c922:
                    if ((int32_t)eax < 0)
                    {
E_1029c926:
                        eax = 0u;
                    }
                }
                else
                {
E_1029c91b:
                    eax = 0xffu;
                }
E_1029c928:
                xi_st8(XI_PTR(unsigned char *, edi + esi), (uint8_t)((uint8_t)eax));
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x1032a22cu)), (*pnx_top), 0u, in_fswx);
E_1029c8ea:
                xi_st8(XI_PTR(unsigned char *, edi + esi), (uint8_t)(0xffu));
            }
        }
        else
        {
            eax = xi_fsw(d10, (double)(XI_GLOBAL(uint32_t, 0x1032a378u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1029c8d3:
            xi_st8(XI_PTR(unsigned char *, edi + esi), (uint8_t)(0u));
        }
E_1029c92b:
        t20 = arg_0xc + 1u;
        arg_0xc = (uint32_t)(t20);
        if ((int32_t)(esi + 1u) < (int32_t)ebx)
        {
            ecx = t20;
            esi = esi + 1u;
            goto L_1029c8a8;
        }
        ecx = t20;
E_1029c93d:
        if (loc_c != 1u)
        {
            eax = loc_c - 1u;
            edx = loc_14 + 1u;
            edi = ebx + edi;
            loc_c = loc_c - 1u;
            loc_14 = loc_14 + 1u;
            goto L_1029c890;
        }
        edx = loc_14 + 1u;
E_1029c957: ;
    }
E_1029c95a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return arg1;
    return eax;
}
