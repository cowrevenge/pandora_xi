/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoRabRes_forward_indirect_10056270.h"

uint32_t CMoRabRes_forward_indirect(unsigned char *self)
{
    uint32_t new_ecx = 0u;
new_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u));
    return pnx_gcall(0x10056220u, 0x2u, 0u, (uint32_t)(uintptr_t)(new_ecx), 0u, 0u);
    return 0u;
}
