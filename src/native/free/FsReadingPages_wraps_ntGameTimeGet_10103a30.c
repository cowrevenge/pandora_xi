/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103a30 */
#define XI_TYPED
#include "FsReadingPages_wraps_ntGameTimeGet_10103a30.h"
#include "ntGameTimeGet_101039e0.h"

void FsReadingPages_wraps_ntGameTimeGet(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t uVar1;
    uVar1 = ((XI_AT(-4) ntGameTimeGet(out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    if (uVar1 < (uint32_t)param_1)
    {
        *out_eax = (uint32_t)((uVar1 - (uint32_t)param_1) + (-1));
        return;
    }
    *out_eax = (uint32_t)(uVar1 - (uint32_t)param_1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsReadingPages_wraps_ntGameTimeGet(a0, a1, a2, a3, a4) (XI_SP(a1) FsReadingPages_wraps_ntGameTimeGet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
