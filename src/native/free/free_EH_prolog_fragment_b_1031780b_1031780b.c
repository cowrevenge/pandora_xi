/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031780b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_EH_prolog_fragment_b_1031780b_1031780b.h"

uint32_t free_EH_prolog_fragment_b_1031780b(uint32_t *ebp, uint32_t eax, uint32_t ecx, uint32_t in_eax)
{
    uint32_t param = 0u;
param = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 20u))));
    pnx_gcall(0x1031782du, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param));
    /* After the call and pop ecx: eax is whatever FUN_1031782d left in it. */
    return in_eax;
    return 0u;
}
