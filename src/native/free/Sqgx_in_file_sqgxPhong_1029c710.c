/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029c710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_in_file_sqgxPhong_1029c710.h"
#include "free_CIpow_10312cd0_10312cd0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sqMemPoolAlloc_10275da0.h"

uint32_t Sqgx_in_file_sqgxPhong(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d19;
    double d5;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    double loc_14_f;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    double loc_c_f;
    uint32_t t1;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1029c751u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c751;
    case 0x1029c76eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c76e;
    case 0x1029c786u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c786;
    case 0x1029c7b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c7b1;
    case 0x1029c7b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c7b7;
    case 0x1029c7c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c7c8;
    case 0x1029c7ceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c7ce;
    case 0x1029c7f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c7f9;
    case 0x1029c800u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c800;
    case 0x1029c804u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c804;
    case 0x1029c806u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c806;
    case 0x1029c809u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c809;
    case 0x1029c81bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c81b;
    case 0x1029c835u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1029c835;
    case 0x1029c841u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_ebx = xi_ld32(pnx_sp0 + (-28)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); goto E_1029c841;
    default: break;
    }
E_1029c710:
    t1 = arg_0x4;
    *out_eax = (uint32_t)(uintptr_t)(t1) * (uint32_t)(uintptr_t)(t1);
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = sqMemPoolAlloc(0u, 1u, (uint32_t)(uintptr_t)(t1) * (uint32_t)(uintptr_t)(t1), 0x103bc7b0u, 0x2au, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t3 = in_ecx;
    t4 = machine_edx;
    *out_ecx = t3;
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / (double)xi_as_f32(arg_0x8));
    xi_fpush(pnx_st, pnx_top, d5);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-32)));
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t7 = in_ecx;
    if ((int32_t)t1 <= 0)
    {
        edi = t2;
        goto L_1029c841;
    }
    ecx = t7;
    ebx = (uint32_t)(uintptr_t)(t1);
    edi = t2;
    loc_4 = t2;
    loc_8 = t6;
E_1029c751:
    d8 = (double)(float)(double)(int32_t)arg_0x4;
    t9 = (uint32_t)((int32_t)(ebx - (uint32_t)((int32_t)ebx >> 0x1fu)) >> 1u);
    eax = t9;
    edx = (uint32_t)((int32_t)ebx >> 0x1fu);
    ebp = -t9;
    loc_14_f = d8;
    loc_10 = ebx;
    loc_18 = -t9;
L_1029c76e: ;
E_1029c76e:
    arg_0x8 = (uint32_t)(ebp);
    d10 = xi_fr(pnx_fcw, (double)(int32_t)loc_18 / loc_14_f);
    d11 = (double)(float)xi_fr(pnx_fcw, d10 * d10);
    esi = 0u;
    loc_c_f = d11;
L_1029c786: ;
E_1029c786:
    d12 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 / loc_14_f);
    arg_0x4 = (float)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d12) + loc_c_f))));
    d13 = (double)arg_0x4;
    if ((xi_fsw(d13, (XI_GLOBAL(uint32_t, 0x10340b90u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d13, (XI_GLOBAL(uint32_t, 0x10340b90u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1029c7b7:
        d14 = (double)arg_0x4;
        if (!(d14 < (XI_GLOBAL(uint32_t, 0x10340b68u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (XI_GLOBAL(uint32_t, 0x10340b68u)), (*pnx_top), 0u, in_fswx);
E_1029c7ce:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032a378u)) - (double)arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x10329cecu)));
            xi_fpush(pnx_st, pnx_top, (double)(int32_t)loc_8);
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-12)));
            t16 = free_CIpow_10312cd0(in_esi, XI_CAST(double *, in_ebp), XI_CAST(unsigned *, in_edi), 0u, &pnx_callee_eax);
            t17 = in_ecx;
            t18 = machine_edx;
            *out_edx = t18;
            d19 = xi_fr(pnx_fcw, d15 * (double)(XI_GLOBAL(uint32_t, 0x10329a20u)));
            xi_fpush(pnx_st, pnx_top, d19);
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-40)));
            t20 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
            t21 = machine_edx;
            if ((int32_t)t20 <= 255)
            {
                eax = t20;
                edx = t21;
E_1029c800:
                if ((int32_t)eax < 0)
                {
E_1029c804:
                    eax = 0u;
                }
            }
            else
            {
                edx = t21;
E_1029c7f9:
                eax = 0xffu;
            }
E_1029c806:
            xi_st8(XI_PTR(unsigned char *, edi + esi), (uint8_t)((uint8_t)eax));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d14, (XI_GLOBAL(uint32_t, 0x10340b68u)), (*pnx_top), 0u, in_fswx);
E_1029c7c8:
            xi_st8(XI_PTR(unsigned char *, edi + esi), (uint8_t)(0xffu));
        }
    }
    else
    {
        eax = xi_fsw(d13, (XI_GLOBAL(uint32_t, 0x10340b90u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1029c7b1:
        xi_st8(XI_PTR(unsigned char *, edi + esi), (uint8_t)(0u));
    }
E_1029c809:
    t22 = arg_0x8 + 1u;
    arg_0x8 = (uint32_t)(t22);
    if ((int32_t)(esi + 1u) < (int32_t)ebx)
    {
        ecx = t22;
        esi = esi + 1u;
        goto L_1029c786;
    }
    ecx = t22;
E_1029c81b:
    if (loc_10 != 1u)
    {
        eax = loc_10 - 1u;
        edx = loc_18 + 1u;
        edi = ebx + edi;
        loc_10 = loc_10 - 1u;
        loc_18 = loc_18 + 1u;
        goto L_1029c76e;
    }
E_1029c835:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return loc_4;
L_1029c841: ;
E_1029c841:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return edi;
    return eax;
}
