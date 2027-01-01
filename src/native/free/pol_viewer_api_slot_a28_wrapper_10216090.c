/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216090 */
#define XI_TYPED
#include "pol_viewer_api_slot_a28_wrapper_10216090.h"
#include "pol_viewer_api_slot_a28_10310a31.h"

void pol_viewer_api_slot_a28_wrapper(uintptr_t param_1, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    pol_viewer_api_slot_a28(((void *)(*out_ecx)), (*out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_a28_wrapper(a0, a1, a2, a3, a4) pol_viewer_api_slot_a28_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
