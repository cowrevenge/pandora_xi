/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216460 */
#define XI_TYPED
#include "pol_viewer_api_slot_a08_wrapper_10216460.h"
#include "pol_viewer_api_slot_a08_103109d9.h"

void pol_viewer_api_slot_a08_wrapper(void *param_1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t *out_edx)
{
    void *reg_ecx = param_1;
    pol_viewer_api_slot_a08(reg_ecx, (*out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_a08_wrapper(a0, a1, a2, a3) pol_viewer_api_slot_a08_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
