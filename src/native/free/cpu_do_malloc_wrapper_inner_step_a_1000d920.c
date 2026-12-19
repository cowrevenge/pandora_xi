/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cpu_do_malloc_wrapper_inner_step_a_1000d920.h"

uint32_t cpu_do_malloc_wrapper_inner_step_a(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329154u))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg4), 0u, (uint32_t)(uintptr_t)(arg2), 0xffffffffu, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3), 0u, 0u);
    return arg1;
    return 0u;
}
