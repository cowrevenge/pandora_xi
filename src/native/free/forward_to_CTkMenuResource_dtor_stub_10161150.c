/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_CTkMenuResource_dtor_stub_10161150.h"
#include "CTkMenuResource_dtor_101c7fd0.h"

uint32_t forward_to_CTkMenuResource_dtor_stub(unsigned char *self, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
xi_st32(self + (0), (uint32_t)(0x10335350u));
    return (uint32_t)(CTkMenuResource_dtor((uint32_t *)(uintptr_t)(uintptr_t)(self), in_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return 0u;
}
