/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10024330 */
#define XI_TYPED
#include "SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_a_10024330.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

void SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_a(void *self, struct o_10003890_v392 *arg4, float *arg5, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, uintptr_t in_edx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    double x0;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (vec3_sub(arg4, arg2, arg1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    t3 = sceVu0InnerProduct(arg4, arg4, pnx_st, pnx_top, 0u);
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_0) * ((double)g_10329a08)) + ((double)arg1->f_0));
    arg4->f_0 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_4) * ((double)g_10329a08)) + ((double)arg1->f_4));
    arg4->f_4 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_8) * ((double)g_10329a08)) + ((double)arg1->f_8));
    arg4->f_8 = (float)((float)d7);
    if (!(d4 < ((double)g_1032a42c)))
    {
        x0 = d4;
        goto L_1002439c;
    }
    x0 = d4;
    d8 = (double)arg_0xc;
    *arg5 = (float)((float)xi_fr(pnx_fcw, d8 * d8));
    return;
L_1002439c:;
    d9 = (double)arg_0xc;
    *arg5 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * d9) + x0));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) SkinVerticesFinish_Commit_step_vec3_sub_step_vec3_sub_a((void *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (float *)(uintptr_t)(a2), (struct o_10003890_v392 *)(uintptr_t)(a3), (struct o_10003890_v392 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))
