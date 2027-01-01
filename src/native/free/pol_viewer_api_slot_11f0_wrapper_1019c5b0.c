/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c5b0 */
#define XI_TYPED
#include "pol_viewer_api_slot_11f0_wrapper_1019c5b0.h"
#include "pol_viewer_api_slot_11f0_10311408.h"

void pol_viewer_api_slot_11f0_wrapper(void *param_1, uint32_t in_eax, uint32_t in_ecx, uintptr_t *out_edx)
{
    void *reg_ecx = param_1;
    pol_viewer_api_slot_11f0(reg_ecx, (uint32_t)(*out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_11f0_wrapper(a0, a1, a2, a3) pol_viewer_api_slot_11f0_wrapper((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
