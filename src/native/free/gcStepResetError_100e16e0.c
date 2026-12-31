/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e16e0 */
#define XI_TYPED
#include "gcStepResetError_100e16e0.h"
#include "ntCacheResetError_100d8c00.h"

void gcStepResetError(uintptr_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t eax, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_3;
    uintptr_t cow_eax_base = param_1;
    uint32_t iVar1;
    if (param_3 != 0)
    {
        iVar1 = (XI_AT(-8) ntCacheResetError(0u, ((void *)(*out_ecx)), (struct o_100d8ba0_2 *)(*((struct o_n18161 **)param_3)), in_edi, (uint32_t)(*out_edx), in_esi, in_edi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        if (iVar1 == 0)
        {
            *((uint16_t *)param_1) = (uint16_t)((*((uint16_t *)param_1)) + 1);
            *out_eax = (uint32_t)(((uint32_t)cow_eax_base & 0xffffff00u) | (1 & 0xffu));
            return;
        }
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcStepResetError(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) gcStepResetError((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
