/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101240f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Cursor_TakeEventFlag_101240f0.h"

void Cursor_TakeEventFlag(struct o_10123f40_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t eax;
    if (!((*(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5))) & 1u))
    {
        eax = *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5));
        goto L_1012410a;
    }
    eax = *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5));
    *(uint8_t *)((unsigned char *)param_1 + ((uint8_t)param_2) * XI_BY(1, 5)) = (uint8_t)(eax & 0xfeu);
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
L_1012410a:;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Cursor_TakeEventFlag(a0, a1, a2) Cursor_TakeEventFlag((struct o_10123f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
