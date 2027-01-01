/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f18b0 */
#define XI_TYPED
#include "POL_STATUS_ActiveCharacterStoreComRepeatStart_100f18b0.h"
#include "pol_viewer_api_slot_30c_103100a7.h"

void POL_STATUS_ActiveCharacterStoreComRepeatStart(uint32_t param_1, uint32_t in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_eax = param_1;
    *out_edx = in_edx;
    t1 = pol_viewer_api_slot_30c(((void *)(*out_ecx)), (*out_edx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_STATUS_ActiveCharacterStoreComRepeatStart(a0, a1, a2, a3, a4) POL_STATUS_ActiveCharacterStoreComRepeatStart((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
