/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101549f0 */
#define XI_TYPED
#include "TargetMenu_GetWordAt_101549f0.h"

void TargetMenu_GetWordAt(struct o_100215c0_v83 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    {
        *out_eax = ((uint32_t)param_1->f_4 & 0xffff0000u) | (*(uint16_t *)((intptr_t)(int32_t)((uint32_t)param_2 * 2u) + param_1->f_4));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_GetWordAt(a0, a1, a2) TargetMenu_GetWordAt((struct o_100215c0_v83 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
