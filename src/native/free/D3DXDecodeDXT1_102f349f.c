/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f349f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXDecodeDXT1_102f349f.h"
#include "Decode565_102f21af.h"

uint32_t D3DXDecodeDXT1(uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg_0x8) + (0));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-104)));
    (Decode565(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)(pnx_sp0 + (-92)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t3 = machine_edx;
    t4 = xi_ld16(XI_PTR(unsigned char *, t2) + (2));
    (Decode565(XI_CAST(unsigned char *, t4), (uint32_t)(uintptr_t)(pnx_sp0 + (-76)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    if ((uint16_t)t1 > (uint16_t)t4)
    {
        ebx = t2;
        d9 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) - (double)xi_ldf32(pnx_sp0 + (-92)));
        d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * (double)(XI_GLOBAL(uint32_t, 0x1032a84cu))) + (double)xi_ldf32(pnx_sp0 + (-92)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)d10));
        d11 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) - (double)xi_ldf32(pnx_sp0 + (-88)));
        d12 = (double)(XI_GLOBAL(uint32_t, 0x1032a84cu));
        arg_0x8 = (float)((float)d11);
        d13 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * d12) + (double)xi_ldf32(pnx_sp0 + (-88)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)d13));
        d14 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) - (double)xi_ldf32(pnx_sp0 + (-84)));
        xi_stf32(pnx_sp0 + (-8), (float)((float)d14));
        d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) - (double)xi_ldf32(pnx_sp0 + (-84))) * d12) + (double)xi_ldf32(pnx_sp0 + (-84)));
        xi_stf32(pnx_sp0 + (-52), (float)((float)d15));
        d16 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) - (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d16));
        d17 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) - (double)xi_ldf32(pnx_sp0 + (-80))) * d12) + (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_stf32(pnx_sp0 + (-48), (float)((float)d17));
        d18 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * (double)(XI_GLOBAL(uint32_t, 0x1032b6d4u))) + (double)xi_ldf32(pnx_sp0 + (-92)));
        xi_stf32(pnx_sp0 + (-44), (float)((float)d18));
        d19 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x1032b6d4u))) + (double)xi_ldf32(pnx_sp0 + (-88)));
        xi_stf32(pnx_sp0 + (-40), (float)((float)d19));
        d20 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * (double)(XI_GLOBAL(uint32_t, 0x1032b6d4u))) + (double)xi_ldf32(pnx_sp0 + (-84)));
        xi_stf32(pnx_sp0 + (-36), (float)((float)d20));
        d21 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * (double)(XI_GLOBAL(uint32_t, 0x1032b6d4u))) + (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_stf32(pnx_sp0 + (-32), (float)((float)d21));
    }
    else
    {
        ebx = t2;
        d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) - (double)xi_ldf32(pnx_sp0 + (-92))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)xi_ldf32(pnx_sp0 + (-92)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)d5));
        d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) - (double)xi_ldf32(pnx_sp0 + (-88))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)xi_ldf32(pnx_sp0 + (-88)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)d6));
        d7 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) - (double)xi_ldf32(pnx_sp0 + (-84))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)xi_ldf32(pnx_sp0 + (-84)));
        xi_stf32(pnx_sp0 + (-52), (float)((float)d7));
        d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) - (double)xi_ldf32(pnx_sp0 + (-80))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_stf32(pnx_sp0 + (-48), (float)((float)d8));
        xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)0.0));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    }
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10u));
    eax = arg1;
    ecx = 0x10u;
    ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
L_102f35bb: ;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (ebx & 3u) * 0x10u - 0x5cu;
    edi = eax;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        ebx = ebx >> 2u;
        goto L_102f35bb;
    }
    return 0u;
    return eax;
}
