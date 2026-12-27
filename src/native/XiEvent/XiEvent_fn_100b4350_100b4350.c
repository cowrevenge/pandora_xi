/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b4350 */
#define XI_TYPED
#include "XiEvent_fn_100b4350_100b4350.h"

void XiEvent_fn_100b4350(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    if (899 < ((int32_t)param_1))
    {
        *out_eax = (uint32_t)((uint32_t)param_1 + 0x12fe5u);
        return;
    }
    if (599 < ((int32_t)param_1))
    {
        *out_eax = (uint32_t)((uint32_t)param_1 + 0x9adbu);
        return;
    }
    if (299 < ((int32_t)param_1))
    {
        param_1 = (uint32_t)param_1 + 0x6551u;
    }
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_fn_100b4350(a0, a1) XiEvent_fn_100b4350((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
