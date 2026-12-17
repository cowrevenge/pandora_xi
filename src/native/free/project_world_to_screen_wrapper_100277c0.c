/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100277c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "project_world_to_screen_wrapper_100277c0.h"
#include "project_world_to_screen_100276f0.h"

uint32_t project_world_to_screen_wrapper(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    uint32_t t1;
    uint32_t t2;
    *out_eax = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (project_world_to_screen(arg1, arg2, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (float)((float)-d3));
    *out_edx = t2;
    return t1;
    return 0u;
}
