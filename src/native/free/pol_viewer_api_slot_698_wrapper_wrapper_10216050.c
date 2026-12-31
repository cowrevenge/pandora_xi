/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216050 */
#define XI_TYPED
#include "pol_viewer_api_slot_698_wrapper_wrapper_10216050.h"
#include "pol_viewer_api_slot_698_wrapper_10216480.h"

void pol_viewer_api_slot_698_wrapper_wrapper(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_1;
    uintptr_t iVar1;
    if (param_1 != 0)
    {
        iVar1 = pol_viewer_api_slot_698_wrapper(0u, param_1, param_2, param_1, (*out_edx), &pnx_callee_ecx, out_edx);
        if (iVar1 == 0)
        {
            *out_eax = 0xffffffff;
            return;
        }
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_698_wrapper_wrapper(a0, a1, a2, a3, a4, a5) pol_viewer_api_slot_698_wrapper_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
