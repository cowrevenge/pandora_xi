/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028700 */
#define XI_TYPED
#include "YmFreeMem_prefixed_10028700.h"

/* not converted yet: Mem_FreeBlockMergeNeighbours */
#ifdef XI_JUDGE32
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#define Mem_FreeBlockMergeNeighbours(a0, a2, a3) (Mem_FreeBlockMergeNeighbours)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void Mem_FreeBlockMergeNeighbours(uintptr_t, uintptr_t, uintptr_t *);
#endif
void YmFreeMem_prefixed(void *self, uintptr_t in_edx, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    t1 = (uint32_t)arg_0x4 - 4u;
    arg_0x4 = t1;
    Mem_FreeBlockMergeNeighbours((uintptr_t)self, (uint32_t)arg_0x4, &pnx_callee_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmFreeMem_prefixed(a0, a1, a2, a3) YmFreeMem_prefixed((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3))
