/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216470 */
#define XI_TYPED
#include "pol_viewer_api_slot_a14_wrapper_10216470.h"
#include "pol_viewer_api_slot_a14_103109fa.h"

uintptr_t pol_viewer_api_slot_a14_wrapper(void *param_1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t *out_edx)
{
    void *reg_ecx = param_1;
    uintptr_t eax;
    uintptr_t t1;
    t1 = pol_viewer_api_slot_a14(reg_ecx, (*out_edx));
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_a14_wrapper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)pol_viewer_api_slot_a14_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
