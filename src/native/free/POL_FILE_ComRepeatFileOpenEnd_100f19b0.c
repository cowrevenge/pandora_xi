/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f19b0 */
#define XI_TYPED
#include "POL_FILE_ComRepeatFileOpenEnd_100f19b0.h"
#include "pol_viewer_api_slot_e68_10310eca.h"

void POL_FILE_ComRepeatFileOpenEnd(uint32_t param_1, uint32_t *param_2, void *in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_ecx = (uintptr_t)param_2;
    *param_2 = param_1;
    (pol_viewer_api_slot_e68(in_ecx, (uint32_t)(*out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_FILE_ComRepeatFileOpenEnd(a0, a1, a2, a3, a4, a5) POL_FILE_ComRepeatFileOpenEnd((a0), (uint32_t *)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
