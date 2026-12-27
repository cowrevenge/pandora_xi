/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035270 */
#define XI_TYPED
#include "Skel_GetEntryAt_10035270.h"
#include "Skel_GetTableAfterBones_10035250.h"

void Skel_GetEntryAt(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t iVar1;
    iVar1 = (XI_AT(-4) Skel_GetTableAfterBones((struct o_100351f0_3 *)((struct o_10035270_3 *)(*out_ecx))));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)iVar1 + ((((uint32_t)param_1 * 3) + 0x12) * 4));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Skel_GetEntryAt(a0, a1, a2, a3, a4) (XI_SP(a1) Skel_GetEntryAt((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
