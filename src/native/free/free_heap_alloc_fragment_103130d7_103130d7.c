/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103130d7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_heap_alloc_fragment_103130d7_103130d7.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t free_heap_alloc_fragment_103130d7(uint32_t *ebp, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(ebp) + 8u)));
    return free_unlock_1031d077(9u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
    return 0u;
}
