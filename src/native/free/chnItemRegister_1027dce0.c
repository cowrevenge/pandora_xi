/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027dce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chnItemRegister_1027dce0.h"
#include "Chn_GetSubIndex_1027df90.h"
#include "SqBounds_SumAxis_1028d9b0.h"
#include "SqChannelMotion_CreateWithOwner_102960c0.h"
#include "SqgxVertexShaderRelease_GetFloat20_10284f40.h"
#include "fn_10312090_10312090.h"
#include "sqTimerNow_102750b0.h"

uint32_t chnItemRegister(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d17;
    double d21;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (uint32_t)(uintptr_t)(sqTimerNow(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), in_edx, in_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    t4 = arg_0x8;
    *out_ecx = t2;
    *out_edx = t3;
    t5 = (SqChannelMotion_CreateWithOwner(XI_CAST(uint32_t *, t4), 0u, eax, ecx, edx), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    SqgxVertexShaderRelease_GetFloat20(t4, &pnx_callee_st, &pnx_callee_top, 0u);
    t8 = in_ecx;
    t9 = machine_edx;
    d10 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, t5) + (36), (uint32_t)((float)d10));
    *out_edx = t9;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t11 = fn_10312090(arg1 + 4u, 0x103b46e8u, 0x7fu, arg1 + 4u, machine_edx, &pnx_callee_edx);
    t12 = machine_edx;
    t13 = xi_ld32(XI_PTR(unsigned char *, t5) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (164), (uint32_t)(t13));
    *out_ecx = t13;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
    t14 = SqBounds_SumAxis(t5, &pnx_callee_st, &pnx_callee_top, 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    d17 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, arg1) + (168), (uint32_t)((float)d17));
    xi_st32(XI_PTR(unsigned char *, arg1) + (180), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184), (uint32_t)(t5));
    *out_ecx = t15;
    *out_edx = t16;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));
    t18 = (Chn_GetSubIndex(XI_CAST(uint32_t *, arg1), &pnx_callee_eax), 0u);
    t19 = in_ecx;
    t20 = machine_edx;
    if (t18 != 0xffffffffu)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        ebp = t1;
        arg_0x8 = (uint32_t)(eax - 1u);
        d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (168)) / (double)(int32_t)arg_0x8);
        xi_stf32(XI_PTR(unsigned char *, arg1) + (176), (uint32_t)((float)d21));
        eax = eax - 1u;
    }
    else
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        ebp = t1;
        xi_st32(XI_PTR(unsigned char *, arg1) + (176), (uint32_t)(0x3d088889u));
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-16)));
    t22 = sqTimerNow(0u, XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (132), (uint32_t)(t22 - ebp));
    t23 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) | 0x10u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t23));
    return arg1;
    return eax;
}
