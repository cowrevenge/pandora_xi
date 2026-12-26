/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10024330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_a_10024330.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

void SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_a(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (vec3_sub(arg4, arg2, arg1, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = sceVu0InnerProduct(arg4, arg4, pnx_st, pnx_top, 0u);
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (0)) * (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg4) + (0), (float)((float)d5));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (4)) * (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg4) + (4), (float)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg4) + (8)) * (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8)));
    xi_stf32(XI_PTR(unsigned char *, arg4) + (8), (float)((float)d7));
    if (!(d4 < (double)(XI_GLOBAL(float, 0x1032a42cu))))
    {
        x0 = d4;
        goto L_1002439c;
    }
    x0 = d4;
    d8 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)xi_fr(pnx_fcw, d8 * d8)));
    return;
L_1002439c: ;
    d9 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, arg5) + (0), (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d9) + x0)));
    return;
}
