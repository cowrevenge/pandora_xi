/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cbb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_container_is_accessible_wrapper_101cbb50.h"
#include "item_container_is_accessible_101cb7a0.h"
#include "item_container_is_accessible_wrapper_shared_step_101cbac0.h"

uint32_t item_container_is_accessible_wrapper(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = arg2;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = item_container_is_accessible(0u, arg1);
    t2 = in_ecx;
    t3 = in_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    t4 = item_container_is_accessible_wrapper_shared_step(XI_CAST(unsigned char *, t2), t1, arg2, arg3, 0u, t1);
    t5 = in_edx;
    *out_edx = t5;
    return t4;
    return 0u;
}
