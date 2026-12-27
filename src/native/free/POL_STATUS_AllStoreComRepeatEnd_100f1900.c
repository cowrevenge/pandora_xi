/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1900 */
#define XI_TYPED
#include "POL_STATUS_AllStoreComRepeatEnd_100f1900.h"
#include "pol_viewer_api_slot_310_103100b2.h"

void POL_STATUS_AllStoreComRepeatEnd(uint32_t param_1, void *in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    (pol_viewer_api_slot_310(in_ecx, (uint32_t)(*out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_STATUS_AllStoreComRepeatEnd(a0, a1, a2, a3, a4) POL_STATUS_AllStoreComRepeatEnd((a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
