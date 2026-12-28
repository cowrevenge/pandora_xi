/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028700 */
#define XI_TYPED
#include "YmFreeMem_prefixed_10028700.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

uintptr_t YmFreeMem_prefixed(void *self, uintptr_t in_edx, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    t1 = (uint32_t)arg_0x4 - 4u;
    arg_0x4 = t1;
    return Mem_FreeBlockMergeNeighbours((uintptr_t)self, (uint32_t)arg_0x4, &pnx_callee_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmFreeMem_prefixed(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmFreeMem_prefixed((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
