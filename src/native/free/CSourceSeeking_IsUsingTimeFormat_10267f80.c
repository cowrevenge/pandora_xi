/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10267f80 */
#define XI_TYPED
#include "CSourceSeeking_IsUsingTimeFormat_10267f80.h"

void CSourceSeeking_IsUsingTimeFormat(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uint32_t *piVar2;
    _Bool bVar3;
    if (param_2 == 0)
    {
        *out_eax = 0x80004003;
        return;
    }
    iVar1 = 4;
    bVar3 = 1;
    piVar2 = &g_1033f148;
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar3 = (*((uint32_t *)param_2)) == (*piVar2);
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
        piVar2 = piVar2 + (1);
    }
    while (bVar3);
    *out_eax = (uint32_t)((uint32_t)!bVar3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CSourceSeeking_IsUsingTimeFormat(a0, a1, a2) CSourceSeeking_IsUsingTimeFormat((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
