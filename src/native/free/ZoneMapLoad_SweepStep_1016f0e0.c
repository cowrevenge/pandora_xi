/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016f0e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMapLoad_SweepStep_1016f0e0.h"
#include "InterpolatePosition_FPfPfPfPf_native_1016f320.h"

uint32_t ZoneMapLoad_SweepStep(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double d1;
    double d11;
    double d12;
    double d13;
    double d14;
    double d2;
    double d5;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    double loc_1c_f;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    double loc_4_f;
    double loc_8_f;
    uint32_t t10;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x1016f113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1016f113;
    case 0x1016f11au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1016f11a;
    case 0x1016f149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016f149;
    case 0x1016f1dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016f1dc;
    case 0x1016f1e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016f1e6;
    case 0x1016f1fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016f1fc;
    case 0x1016f217u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1016f217;
    case 0x1016f21bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016f21b;
    case 0x1016f22fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016f22f;
    case 0x1016f237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016f237;
    case 0x1016f253u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016f253;
    case 0x1016f261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016f261;
    case 0x1016f271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1016f271;
    case 0x1016f2b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1016f2b0;
    case 0x1016f2cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1016f2cb;
    case 0x1016f2d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1016f2d3;
    case 0x1016f2dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1016f2db;
    case 0x1016f2e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1016f2e4;
    case 0x1016f2efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1016f2ef;
    case 0x1016f2fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1016f2fb;
    case 0x1016f2ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1016f2ff;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8)) * (double)(XI_GLOBAL(float, 0x1032b15cu)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d1));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8 + 8u));
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x103295d8u)), d2, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        loc_10 = 0u;
        loc_1c_f = (double)(float)d1;
    }
    else
    {
        ecx = arg_0x8;
        loc_1c_f = (double)(float)d1;
    E_1016f113: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx + 8u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t3));
        loc_10 = t3;
    }
    E_1016f11a: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34120u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34124u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34125u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34126u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3412cu), (uint32_t)(0x3e800000u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x341acu));
    ecx = t4;
    edx = (uint32_t)(uintptr_t)(self) + 0x341acu;
    loc_24 = in_ebx;
    loc_28 = in_ebp;
    loc_2c = in_esi;
    loc_30 = in_edi;
    loc_20 = (uint32_t)(uintptr_t)(self) + 0x341acu;
L_1016f149: ;
    E_1016f149: ;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3416cu)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3417cu))) * (double)(XI_GLOBAL(float, 0x103295d8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3418cu)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3419cu)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34170u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34180u))) * (double)(XI_GLOBAL(float, 0x103295d8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34190u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x341a0u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34184u)) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34174u))) * (double)(XI_GLOBAL(float, 0x103295d8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34194u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x341a4u)));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34134u), (uint32_t)(0x4b18967fu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34130u), (uint32_t)(0x4b18967fu));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d7));
    t8 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34126u));
    xi_stf32(XI_PTR(unsigned char *, edx), (float)((float)d5));
    if ((uint8_t)t8 != 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_4_f = (double)(float)d7;
    }
    else
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_8_f = (double)(float)d6;
        loc_4_f = (double)(float)d7;
    E_1016f1dc: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x341b0u), (uint32_t)(cow_f2bits(loc_8_f)));
    }
    E_1016f1e6: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x341b4u), (uint32_t)(cow_f2bits(loc_4_f)));
    if ((int32_t)ecx <= 0)
    {
        eax = cow_f2bits(loc_4_f);
        goto L_1016f21b;
    }
    eax = cow_f2bits(loc_4_f);
    ebp = (uint32_t)(uintptr_t)(self) + 0x1a120u;
    edi = 0u;
L_1016f1fc: ;
    E_1016f1fc: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    t9 = (InterpolatePosition_FPfPfPfPf_native(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x3cu), ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t10 = (*out_edx);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34120u)))
    {
        eax = t9;
        edx = t10;
        ebp = ebp + 0x68u;
        edi = edi + 1u;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_1c_f = (double)xi_ldf32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_1016f1fc;
    }
    eax = t9;
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34120u));
    E_1016f217: ;
    edx = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_1c_f = (double)xi_ldf32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_1016f21b: ;
    E_1016f21b: ;
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8 + 8u));
    if ((xi_fsw(cow_bits2f(loc_10), d11, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u) goto L_1016f261;
    eax = xi_fsw(cow_bits2f(loc_10), d11, (*pnx_top), 0u, in_fswx) & 0x100u;
    edi = arg_0x8;
    E_1016f22f: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34125u)) != 0u) goto L_1016f261;
    E_1016f237: ;
    d12 = (double)(float)xi_fr(pnx_fcw, loc_1c_f + cow_bits2f(loc_10));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d12));
    d13 = xi_fr(pnx_fcw, loc_1c_f + cow_bits2f(loc_10));
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, edi + 8u));
    if ((xi_fsw(d13, d14, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
    E_1016f253: ;
        t15 = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    }
    goto L_1016f149;
L_1016f261: ;
    E_1016f261: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34120u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34124u), (uint8_t)(0u));
    arg_0x8 = 0u;
    eax = t16;
L_1016f271: ;
    E_1016f271: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34125u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34126u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx))));
    t17 = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, edx + 8u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t18));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34130u), (uint32_t)(0x4b18967fu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34134u), (uint32_t)(0x4b18967fu));
    if ((int32_t)eax <= 0) goto L_1016f2ff;
    ebp = (uint32_t)(uintptr_t)(self) + 0x1a120u;
    edi = 0u;
L_1016f2b0: ;
    E_1016f2b0: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebp));
    (InterpolatePosition_FPfPfPfPf_native(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (pnx_sp0_src - 0x3cu), ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34120u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34120u));
        ebp = ebp + 0x68u;
        edi = edi + 1u;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_1016f2b0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34120u));
    E_1016f2cb: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34125u)) != 0u) goto L_1016f2db;
    E_1016f2d3: ;
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34126u)) == 0u) goto L_1016f2fb;
L_1016f2db: ;
    E_1016f2db: ;
    if ((int32_t)arg_0x8 > 2) goto L_1016f2ef;
    ecx = arg_0x8;
    E_1016f2e4: ;
    t19 = xi_ld32(pnx_sp0 + (-32));
    arg_0x8 = ecx + 1u;
    edx = t19;
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    goto L_1016f271;
L_1016f2ef: ;
    E_1016f2ef: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return eax & 0xffffff00u;
L_1016f2fb: ;
    E_1016f2fb: ;
    edx = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
L_1016f2ff: ;
    E_1016f2ff: ;
    xi_st32(XI_PTR(unsigned char *, arg1), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx))));
    t20 = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(t20));
    t21 = xi_ld32(XI_PTR(unsigned char *, edx + 8u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(t21));
    *out_ebx = loc_24;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_28;
    return (arg1 & 0xffffff00u) | 1u;
}
