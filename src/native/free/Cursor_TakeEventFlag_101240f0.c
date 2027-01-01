/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101240f0 */
#define XI_TYPED
#include "Cursor_TakeEventFlag_101240f0.h"

void Cursor_TakeEventFlag(uint8_t *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t eax;
    if (!(param_1[(uint8_t)param_2] & 1u))
    {
        eax = param_1[(uint8_t)param_2];
        goto L_1012410a;
    }
    eax = param_1[(uint8_t)param_2];
    param_1[(uint8_t)param_2] = (uint8_t)(eax & 0xfeu);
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
#define Cursor_TakeEventFlag(a0, a1, a2) Cursor_TakeEventFlag((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
