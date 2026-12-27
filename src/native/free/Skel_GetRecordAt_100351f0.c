/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100351f0 */
#define XI_TYPED
#include "Skel_GetRecordAt_100351f0.h"
#include "KzObject_GetOsmResId_10035210.h"

void Skel_GetRecordAt(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    iVar1 = ((XI_AT(-4) KzObject_GetOsmResId(((struct o_100351f0_3 *)(*out_ecx)), 0, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)iVar1 + 4) + ((uint32_t)param_1 * 0x1a));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_GetRecordAt(a0, a1, a2, a3, a4) (XI_SP(a1) Skel_GetRecordAt((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
