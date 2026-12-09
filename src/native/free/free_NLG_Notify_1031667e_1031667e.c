/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031667e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_NLG_Notify_1031667e_1031667e.h"

void free_NLG_Notify_1031667e(uint32_t eax, uint32_t *ebp, uint32_t eax)
{
    uint32_t v = 0u;
const uint32_t base = 0x103D0370u;
    v = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u))));
    xi_st32(XI_PTR(unsigned char *, base) + (8), (uint32_t)(v));
    xi_st32(XI_PTR(unsigned char *, base) + (4), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, base) + (12), (uint32_t)(uintptr_t)(ebp));
}
