/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7260 */
#define XI_TYPED
#include "YkWindows_GetEntryFieldBPercent_101f7260.h"

/* not converted yet: YkWindows_GetEntryFieldB */
#ifdef XI_JUDGE32
#include "YkWindows_GetEntryFieldB_101f7240.h"
#define YkWindows_GetEntryFieldB(a0, a1) ((uintptr_t)(uint32_t)(YkWindows_GetEntryFieldB)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkWindows_GetEntryFieldB(uintptr_t, uintptr_t);
#endif
void YkWindows_GetEntryFieldBPercent(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t iVar1;
    iVar1 = ((uint32_t)YkWindows_GetEntryFieldB((uintptr_t)((void *)(*out_ecx)), (*out_eax)));
    *out_eax = (uint32_t)(((uint32_t)(iVar1 * 100)) / 15000);
    return;
}

#undef YkWindows_GetEntryFieldB

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetEntryFieldBPercent(a0, a1, a2, a3) YkWindows_GetEntryFieldBPercent((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
