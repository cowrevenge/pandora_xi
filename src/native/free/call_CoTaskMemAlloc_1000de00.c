/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000de00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_CoTaskMemAlloc_1000de00.h"

uint32_t call_CoTaskMemAlloc(unsigned char *self, uint32_t arg1, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(self + (4), (uint32_t)(arg1));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103294acu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
    xi_st32(self + (8), (uint32_t)(t1));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
