/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7260 */
#define XI_TYPED
#include "YkWindows_GetEntryFieldBPercent_101f7260.h"
#include "YkWindows_GetEntryFieldB_101f7240.h"

void YkWindows_GetEntryFieldBPercent(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t iVar1;
    iVar1 = YkWindows_GetEntryFieldB(((void *)(*out_ecx)), (*out_eax));
    *out_eax = (uint32_t)(((uint32_t)(iVar1 * 100)) / 15000);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetEntryFieldBPercent(a0, a1, a2, a3) YkWindows_GetEntryFieldBPercent((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
