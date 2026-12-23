/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102647c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDynamicOutputPin_StreamingThreadUsingOutputPin_102647c0.h"

uint32_t CDynamicOutputPin_StreamingThreadUsingOutputPin(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u))));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = xi_ld32(self + (204));
    t4 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u))));
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | t3 != 0u;
    return 0u;
}
