/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10327f9b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CCmdQueue_dtor_eh_unwind_1_10327f9b.h"

uint32_t CCmdQueue_dtor_eh_unwind_1(uint32_t *ebp, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t ecx = 0u;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 16u))));
    ecx = (uint32_t)(ecx + 0x20u);

    uint32_t result = ((uint32_t (*)(void))(uintptr_t)0x10269140u)();

    *out_edx = in_edx;
    return result;
    return 0u;
}
