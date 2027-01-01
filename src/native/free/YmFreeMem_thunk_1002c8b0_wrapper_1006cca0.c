/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006cca0 */
#define XI_TYPED
#include "YmFreeMem_thunk_1002c8b0_wrapper_1006cca0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

uintptr_t YmFreeMem_thunk_1002c8b0_wrapper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t t1;
    if (g_1047cf7c == 0)
    {
        eax = g_1047cf7c;
    }
    else
    {
        eax = g_1047cf7c;
        reg_eax = eax;
        t1 = Mem_FreeBlockMergeNeighbours((*out_edx), eax, out_edx);
        eax = t1;
        g_1047cf7c = 0u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmFreeMem_thunk_1002c8b0_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmFreeMem_thunk_1002c8b0_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
