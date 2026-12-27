/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe860 */
#define XI_TYPED
#include "CTkInspect_OnCreate_shared_step_100fe860.h"

void CTkInspect_OnCreate_shared_step(uintptr_t param_1, uintptr_t *out_eax)
{
    switch ((uint32_t)param_1)
    {
        case 0:
            *out_eax = 0;
            return;
        case 1:
            *out_eax = 1;
            return;
        case 2:
            *out_eax = 2;
            return;
        default:
            *out_eax = 8;
            return;
        case 4:
            *out_eax = 3;
            return;
        case 5:
            *out_eax = 4;
            return;
        case 6:
            *out_eax = 5;
            return;
        case 7:
            *out_eax = 6;
            return;
        case 8:
            *out_eax = 7;
            return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_OnCreate_shared_step(a0, a1) CTkInspect_OnCreate_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
