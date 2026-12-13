/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_ApplyAspectScale_10002e80.h"
#include "Gfx_GetAspectTableA_10002ec0.h"
#include "Gfx_GetAspectTableB_10002ee0.h"
#include "camera_manager_set_aspect_scaled_100153a0.h"

void Gfx_ApplyAspectScale(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d7;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    Gfx_GetAspectTableB(arg1, &pnx_callee_st, &pnx_callee_top, 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    d3 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t1;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t4 = Gfx_GetAspectTableA(arg1, &pnx_callee_st, &pnx_callee_top, 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    d7 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t8 = (camera_manager_set_aspect_scaled(cow_f2bits((double)(float)d7), cow_f2bits((double)(float)d3), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    return;
}
