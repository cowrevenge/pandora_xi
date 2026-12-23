/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025e200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "input_camera_axis_delta_1025e200.h"
#include "input_camera_axis_negative_1025e190.h"
#include "input_camera_axis_positive_1025e120.h"

uint32_t input_camera_axis_delta(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
double d4;
    double d7;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)(input_camera_axis_negative((*out_ecx), (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, (*out_edx), 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    t5 = input_camera_axis_positive((*out_ecx), XI_CAST(unsigned char *, cow_f2bits((double)(float)d4)), t1, (*out_edx), 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t6;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(float)d4 - d7));
    return t5;
    return 0u;
}
