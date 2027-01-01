/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028b70 */
#define XI_TYPED
#include "YmGetMemSize_10028b70.h"
#include "Mem_GetPtrMinus0x20_10028730.h"

/* not converted yet: MemBlock_GetSize */
#ifdef XI_JUDGE32
#include "MemBlock_GetSize_10028b90.h"
#define MemBlock_GetSize(a0, a1) (MemBlock_GetSize)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void MemBlock_GetSize(uintptr_t, uintptr_t *);
#endif
uint32_t YmGetMemSize(uintptr_t param_1, uint32_t ecx, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    Mem_GetPtrMinus0x20(param_1, &pnx_callee_eax);
    eax = (uintptr_t)((struct o_10028850_v77 *)pnx_callee_eax);
    MemBlock_GetSize((uintptr_t)((struct o_10028850_v77 *)eax), &pnx_callee_eax);
    eax = (uint32_t)pnx_callee_eax;
    *out_edx = (uint32_t)pnx_callee_eax;
    return (uint32_t)eax;
}

#undef MemBlock_GetSize

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGetMemSize(a0, a1, a2, a3) YmGetMemSize((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
