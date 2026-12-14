/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10316efb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10316efb_10316efb.h"
#include "free_ctrlfp_1031ff40_1031ff40.h"
#include "free_except1_1031f81a_1031f81a.h"
#include "free_frnd_10321ee0_10321ee0.h"
#include "free_handle_qnan1_1031f766_1031f766.h"
#include "free_sptype_1031f64b_1031f64b.h"

uint32_t fn_10316efb(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, double arg_0x4, uint32_t arg_0xa, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d19;
    double d4;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    double loc_1c_d;
    double loc_20_d;
    double loc_28_d;
    uint32_t loc_30;
    double loc_c_d;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
    uint32_t t14;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    double x0;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d0398u))));
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x103d0398u));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)(free_ctrlfp_1031ff40((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, 0xffffu, 0xffffu, &pnx_fcw));
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffu));
    d4 = arg_0x4;
    xi_stf64(pnx_sp0 + (-28), (double)(d4));
    if ((arg_0xa & 0x7ff0u) != 0x7ff0u)
    {
        eax = (arg_0xa & 0xffff0000u) | (arg_0xa & 0x7ff0u);
        edx = t3;
        ebx = t2;
        loc_1c_d = d4;
        goto L_10316f81;
    }
    eax = (arg_0xa & 0xffff0000u) | (arg_0xa & 0x7ff0u);
    edx = t3;
    ebx = t2;
    loc_1c_d = d4;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = free_sptype_1031f64b(cow_dlo(loc_1c_d), cow_dhi(loc_1c_d), in_esi, &pnx_callee_edx);
    t6 = machine_edx;
    if ((int32_t)t5 <= 0)
    {
        eax = t5;
        ecx = xi_ld32(pnx_sp0 + (-24));
        edx = t6;
        goto L_10316f64;
    }
    eax = t5;
    ecx = xi_ld32(pnx_sp0 + (-24));
    edx = t6;
    if ((int32_t)eax <= 2) goto L_10316f56;
    if (eax != 3u) goto L_10316f64;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
    d7 = arg_0x4;
    xi_stf64(pnx_sp0 + (-32), (double)(d7));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xbu));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    free_handle_qnan1_1031f766(XI_CAST(unsigned char *, ecx), 0xbu, cow_dlo(d7), cow_dhi(d7), edx, edx, cow_dlo(d7), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = machine_edx;
    d9 = xi_fpop(pnx_st, pnx_top);
    edx = t8;
    x0 = d9;
L_10316fc6: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
L_10316f56: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-12)));
    free_ctrlfp_1031ff40(XI_CAST(unsigned char *, ecx), ebx, 0xffffu, 0xffffu, &pnx_fcw);
    t10 = machine_edx;
    edx = t10;
    x0 = arg_0x4;
    goto L_10316fc6;
L_10316f64: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
    d11 = xi_fr(pnx_fcw, arg_0x4 + (XI_GLOBAL(uint32_t, 0x1034a1e0u)));
    xi_stf64(pnx_sp0 + (-32), (double)(d11));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ecx));
    d12 = arg_0x4;
    xi_stf64(pnx_sp0 + (-40), (double)(d12));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(8u));
    loc_18 = ebx;
    loc_20_d = d11;
    loc_28_d = d12;
    loc_30 = 8u;
L_10316fbe: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    free_except1_1031f81a(XI_CAST(unsigned char *, ecx), loc_30, 0xbu, cow_dlo(loc_28_d), cow_dhi(loc_28_d), cow_dlo(loc_20_d), cow_dhi(loc_20_d), loc_18, xi_ld32(pnx_sp0 + (-20)), 0u, edx, cow_dlo(loc_28_d), cow_dlo(loc_20_d), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx);
    t18 = machine_edx;
    d19 = xi_fpop(pnx_st, pnx_top);
    edx = t18;
    x0 = d19;
    goto L_10316fc6;
L_10316f81: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t13 = free_frnd_10321ee0(0xffffu, cow_dlo(loc_1c_d), XI_CAST(double *, cow_dhi(loc_1c_d)), XI_CAST(unsigned *, in_esi), 0u);
    t14 = machine_edx;
    d15 = xi_fpop(pnx_st, pnx_top);
    xi_stf64(pnx_sp0 + (-12), (double)(d15));
    d16 = arg_0x4;
    if (d15 < d16 || d15 > d16)
    {
        eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx);
        ecx = xi_ld32(pnx_sp0 + (-24));
        edx = t14;
        loc_c_d = d15;
        goto L_10316fa4;
    }
    eax = (t13 & 0xffff0000u) | (uint16_t)xi_fsw(d15, d16, (*pnx_top), 0u, in_fswx);
    ecx = xi_ld32(pnx_sp0 + (-24));
    edx = t14;
    loc_c_d = d15;
L_10316f96: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    free_ctrlfp_1031ff40(XI_CAST(unsigned char *, ecx), ebx, 0xffffu, 0xffffu, &pnx_fcw);
    t20 = machine_edx;
    edx = t20;
    x0 = xi_ldf64(pnx_sp0 + (-12));
    goto L_10316fc6;
L_10316fa4: ;
    if ((ebx & 0x20u) != 0u) goto L_10316f96;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ecx));
    xi_stf64(pnx_sp0 + (-32), (double)(loc_c_d));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ecx));
    d17 = arg_0x4;
    xi_stf64(pnx_sp0 + (-40), (double)(d17));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x10u));
    loc_18 = ebx;
    loc_20_d = loc_c_d;
    loc_28_d = d17;
    loc_30 = 0x10u;
    goto L_10316fbe;
    return eax;
}
