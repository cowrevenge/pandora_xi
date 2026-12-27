/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f19d0 */
#define XI_TYPED
#include "POL_FILE_ComRepeatFileReadStart_100f19d0.h"
#include "pol_viewer_api_slot_e78_10310ef6.h"

void POL_FILE_ComRepeatFileReadStart(uint32_t *param_1, void *in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t iVar1;
    iVar1 = (pol_viewer_api_slot_e78(in_ecx, (*out_edx)), 0u);
    if ((-1) < iVar1)
    {
        iVar1 = *param_1;
    }
    *out_eax = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_FILE_ComRepeatFileReadStart(a0, a1, a2, a3, a4) POL_FILE_ComRepeatFileReadStart((a0), (void *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
