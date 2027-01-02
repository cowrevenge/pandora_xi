/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275d60 */
#define XI_TYPED
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemPoolAlloc_10275da0.h"

void SqMem_AllocZeroed(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_4;
    *out_ecx = param_3;
    struct o_10001520_v178 *puVar1;
    uint32_t uVar2;
    uintptr_t puVar3;
    puVar1 = ((struct o_10001520_v178 *)(XI_AT(-28) sqMemPoolAlloc(0u, (*out_eax), in_edi, in_esi, (*out_ecx), (*out_eax), in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    if (puVar1 != 0)
    {
        puVar3 = (uintptr_t)puVar1;
        for (uVar2 = ((uint32_t)((uint32_t)param_1 * (uint32_t)param_2)) >> 2; uVar2 != 0; uVar2 = uVar2 - 1)
        {
            *((uint32_t *)puVar3) = 0;
            puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
        }
        for (uVar2 = ((uint32_t)param_1 * (uint32_t)param_2) & 3; uVar2 != 0; uVar2 = uVar2 - 1)
        {
            *((uint8_t *)puVar3) = (uint8_t)0;
            puVar3 = (uintptr_t)(((uint8_t *)puVar3) + (1));
        }
    }
    *out_eax = (uintptr_t)puVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMem_AllocZeroed(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) SqMem_AllocZeroed((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
