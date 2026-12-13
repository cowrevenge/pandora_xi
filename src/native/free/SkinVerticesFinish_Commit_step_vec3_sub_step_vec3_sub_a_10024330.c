/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10024330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_a_10024330.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

void SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_a(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    double x0;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (vec3_sub(XI_CAST(uint32_t *, arg4), XI_CAST(uint32_t *, arg2), XI_CAST(uint32_t *, arg1)), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-20)));
    t3 = sceVu0InnerProduct(arg4, arg4, &pnx_callee_st, &pnx_callee_top, 0u);
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg4) + (4), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg4) + (8), (uint32_t)((float)d7));
    if (!(d4 < (double)(XI_GLOBAL(uint32_t, 0x1032a42cu))))
    {
        x0 = d4;
        goto L_1002439c;
    }
    x0 = d4;
    d8 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)xi_fr(pnx_fcw, d8 * d8)));
    return;
L_1002439c: ;
    d9 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d9) + x0)));
    return;
}
