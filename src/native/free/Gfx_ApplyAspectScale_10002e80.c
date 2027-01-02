/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002e80 */
#define XI_TYPED
#include "Gfx_ApplyAspectScale_10002e80.h"
#include "Gfx_GetAspectTableA_10002ec0.h"
#include "Gfx_GetAspectTableB_10002ee0.h"
#include "camera_manager_set_aspect_scaled_100153a0.h"

uintptr_t Gfx_ApplyAspectScale(void *self, uint32_t arg1, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d3;
    double d7;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    Gfx_GetAspectTableB(arg1, pnx_st, pnx_top, pnx_fcw);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    *out_ecx = t1;
    *out_edx = t2;
    t4 = Gfx_GetAspectTableA(arg1, pnx_st, pnx_top, pnx_fcw);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    t8 = camera_manager_set_aspect_scaled(xi_as_f32(cow_f2bits((double)((float)d7))), xi_as_f32(cow_f2bits((double)((float)d3))), pnx_st, pnx_top, pnx_fcw);
    return t8;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_ApplyAspectScale(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)Gfx_ApplyAspectScale((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
