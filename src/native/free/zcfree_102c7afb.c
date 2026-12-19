/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c7afb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "zcfree_102c7afb.h"

uint32_t zcfree(uint32_t param_1, uint32_t param_2, uint32_t eax, uint32_t edx, uint32_t in_eax)
{
pnx_gcall(0x10312eedu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_2));
    /* The original leaves eax and edx as they were after the call to FUN_10312eed. */
    return in_eax;
    return 0u;
}
