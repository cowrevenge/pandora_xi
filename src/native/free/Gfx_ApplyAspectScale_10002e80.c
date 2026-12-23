/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_ApplyAspectScale_10002e80.h"
#include "Gfx_GetAspectTableA_10002ec0.h"
#include "Gfx_GetAspectTableB_10002ee0.h"
#include "camera_manager_set_aspect_scaled_100153a0.h"

uint32_t Gfx_ApplyAspectScale(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    Gfx_GetAspectTableB(arg1, pnx_st, pnx_top, 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t1;
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = Gfx_GetAspectTableA(arg1, pnx_st, pnx_top, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (camera_manager_set_aspect_scaled(cow_f2bits((double)(float)d7), cow_f2bits((double)(float)d3), cow_f2bits((double)(float)d3), pnx_st, pnx_top, 0u), 0u);
    return t8;
    return 0u;
}
