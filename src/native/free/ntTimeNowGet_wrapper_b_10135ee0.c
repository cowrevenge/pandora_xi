/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTimeNowGet_wrapper_b_10135ee0.h"

uint32_t ntTimeNowGet_wrapper_b(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t eax_after_call = 0u;
eax_after_call = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x100dc120u, 0x2u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u)));
    const uint32_t edx = xi_ld32(self + (188));
    const uint32_t diff = (uint32_t)(eax_after_call - edx);

    if (diff > 0x2bcu)
        return (diff & 0xFFFFFF00u) | 1u;
    else
        return diff & 0xFFFFFF00u;
    return 0u;
}
