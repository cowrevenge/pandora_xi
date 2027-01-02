/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1d00 */
#define XI_TYPED
#include "pol_viewer_api_slot_480_wrapper_100f1d00.h"
#include "pol_viewer_api_slot_480_1031044e.h"

void pol_viewer_api_slot_480_wrapper(struct o_1004e8d0_v10344 *param_1, uintptr_t in_eax, void *in_ecx, uintptr_t *out_edx)
{
    if (param_1->f_4 != 0)
    {
        (pol_viewer_api_slot_480(in_ecx, (*out_edx)), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_480_wrapper(a0, a1, a2, a3) pol_viewer_api_slot_480_wrapper((struct o_1004e8d0_v10344 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
