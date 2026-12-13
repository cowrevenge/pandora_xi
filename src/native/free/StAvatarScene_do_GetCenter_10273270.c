/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarScene_do_GetCenter_10273270.h"
#include "SqBounds_GetCenter_1028dbd0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatarScene_do_GetCenter(uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d10;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    double loc_10_f;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    double x0;
;
    if (arg_0x4 != 0xffffffffu)
    {
        eax = arg_0x4;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099b0f4u));
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-28)));
    t2 = (SqBounds_GetCenter(t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    d3 = xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint32_t, 0x1099b0dcu)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0x4 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, (double)(int32_t)(XI_GLOBAL(uint32_t, 0x1099b0e0u)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    arg_0x8 = (float)((float)d4);
    d5 = (double)(float)fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (16)) - (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (4))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    xi_stf32(pnx_sp0 + (-16), (float)((float)d5));
    d6 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (12)) - (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    if ((xi_fsw(d6, d5, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        ebx = 0x1099b1d0u + eax * 0x34u;
        edi = 0x1099b33cu + eax * 0x7cu;
        loc_10_f = d5;
        x0 = d6;
        d9 = xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (20)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (XI_GLOBAL(uint32_t, 0x10340b08u)))));
        d10 = xi_fr(pnx_fcw, loc_10_f / (double)arg_0x8);
        arg_0x4 = (float)((float)d9);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 / d9) * (double)arg_0x8);
    }
    else
    {
        ebx = 0x1099b1d0u + eax * 0x34u;
        edi = 0x1099b33cu + eax * 0x7cu;
        x0 = d6;
        d7 = xi_fr(pnx_fcw, tan(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (20)) / (double)arg_0x8) * (double)arg_0x4) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (XI_GLOBAL(uint32_t, 0x10340b08u)))));
        d8 = xi_fr(pnx_fcw, x0 / (double)arg_0x4);
        arg_0x8 = (float)((float)d7);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 / d7) * (double)arg_0x4);
    }
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    t11 = xi_ld32(pnx_sp0 + (-12));
    t12 = xi_ld32(pnx_sp0 + (-8));
    t13 = xi_ld32(pnx_sp0 + (-4));
    xi_stf32(XI_PTR(unsigned char *, edi) + (120), (uint32_t)((float)x0));
    xi_st32(XI_PTR(unsigned char *, edi) + (92), (uint32_t)(t11));
    xi_st32(XI_PTR(unsigned char *, edi) + (96), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, edi) + (100), (uint32_t)(t13));
    *out_eax = t11;
    *out_edx = t13;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t14 = (sqxfXformTD_Update(edi, 0u, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t15 = in_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_edx = t15;
    return;
}
