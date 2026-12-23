/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000de00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_CoTaskMemAlloc_1000de00.h"

uint32_t call_CoTaskMemAlloc(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    xi_st32(self + (0), (uint32_t)(0u));
    xi_st32(self + (4), (uint32_t)(arg1));
    *out_eax = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103294acu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(arg1)));
    xi_st32(self + (8), (uint32_t)(t1));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
