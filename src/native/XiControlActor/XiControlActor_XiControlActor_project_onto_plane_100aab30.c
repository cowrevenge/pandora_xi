/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aab30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_project_onto_plane_100aab30.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_sub_10027120.h"

uint32_t XiControlActor_XiControlActor_project_onto_plane(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_fswx, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
double d3;
    double d4;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-12)));
    (vec3_sub(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), XI_CAST(uint32_t *, arg1), XI_CAST(uint32_t *, arg2)), 0u);
    t1 = in_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-24)));
    t2 = sceVu0InnerProduct((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), &pnx_callee_st, &pnx_callee_top, 0u);
    d3 = xi_fpop(pnx_st, pnx_top);
    d4 = (double)arg_0xc;
    if (!(d3 < d4))
    {
        eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx);
        goto L_100aab6a;
    }
    eax = (t2 & 0xffff0000u) | (uint16_t)xi_fsw(d3, d4, (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_100aab6a: ;
    return eax & 0xffffff00u;
    return eax;
}
