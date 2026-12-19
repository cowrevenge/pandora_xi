/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSemaphoreSubA_deleting_dtor_inner_step_101b9500.h"

void FsSemaphoreSubA_deleting_dtor_inner_step(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(0x10337b14u));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291d8u))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 1u, 0u));
    t3 = (*out_edx);
    t4 = xi_ld32(self + (4));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329104u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t4));
    return;
}
