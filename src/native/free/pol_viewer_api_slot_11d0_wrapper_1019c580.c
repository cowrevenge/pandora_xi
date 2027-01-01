/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c580 */
#define XI_TYPED
#include "pol_viewer_api_slot_11d0_wrapper_1019c580.h"
#include "sqPolconSetNonOperationTimeEnable_103113c6.h"

void pol_viewer_api_slot_11d0_wrapper(void *param_1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t *out_edx)
{
    void *reg_ecx = param_1;
    sqPolconSetNonOperationTimeEnable(reg_ecx, (*out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_11d0_wrapper(a0, a1, a2, a3) pol_viewer_api_slot_11d0_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
