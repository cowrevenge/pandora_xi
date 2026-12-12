/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ConstructBuffersAt8_shared_step_10227080.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t MenuPanels_ConstructBuffersAt8_shared_step(unsigned char *self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    xi_st32(self + (12), (uint32_t)(0xffffffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x1800u, in_eax, in_edx, &pnx_callee_edx);
    xi_st32(self + (0), (uint32_t)(t1));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
