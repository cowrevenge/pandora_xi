/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "d3d_state_cache_get_transform_wrapper_wrapper_1006a420.h"
#include "d3d_state_cache_get_transform_wrapper_1006a4a0.h"

void d3d_state_cache_get_transform_wrapper_wrapper(unsigned char *self)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (3744)) != 8u)
    {
        eax = xi_ld32(self + (3744));
    t1 = (uint32_t)(uintptr_t)(eax * 0x40u + (uint32_t)(uintptr_t)(self) + 0x710u);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (d3d_state_cache_get_transform_wrapper((uint32_t)(uintptr_t)(self), t1, eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(self + (3744), (uint32_t)(xi_ld32(self + (3744)) + 1u));
    }
    return;
}
