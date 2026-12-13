/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step_10211e30.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t menu_windowps_OnInitialUpdatePrimitive_a_step_ctor_inner_step(unsigned char *self, uint32_t arg1)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    xi_st32(self + (0), (uint32_t)(0x1033bcb8u));
    xi_st32(self + (8), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(arg1, 0u, 0u, &pnx_callee_edx);
    xi_st32(self + (4), (uint32_t)(t1));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
