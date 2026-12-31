/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e200 */
#define XI_TYPED
#include "input_camera_axis_delta_1025e200.h"
#include "input_camera_axis_negative_1025e190.h"
#include "input_camera_axis_positive_1025e120.h"

uintptr_t input_camera_axis_delta(void *self, uintptr_t in_eax, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d4;
    double d7;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) input_camera_axis_negative(0u, (uintptr_t)self, in_eax, (*out_edx), 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    t5 = (XI_AT(-8) input_camera_axis_positive(0u, (uintptr_t)((void *)(*out_ecx)), t1, (*out_edx), 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t6;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, ((double)((float)d4)) - d7));
    return t5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_camera_axis_delta(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a3) input_camera_axis_delta((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
