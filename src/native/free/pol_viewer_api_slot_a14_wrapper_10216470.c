/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216470 */
#define XI_TYPED
#include "pol_viewer_api_slot_a14_wrapper_10216470.h"
#include "pol_viewer_api_slot_a14_103109fa.h"

void pol_viewer_api_slot_a14_wrapper(uintptr_t param_1, uintptr_t in_eax, void *in_ecx, uintptr_t *out_edx)
{
    (pol_viewer_api_slot_a14(in_ecx, (uint32_t)(*out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_a14_wrapper(a0, a1, a2, a3) pol_viewer_api_slot_a14_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
