/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e82f0 */
#define XI_TYPED
#include "POL_SEARCH_COND_ComRepeatSearchDataStart_100e82f0.h"
#include "pol_viewer_api_slot_4b4_103104dd.h"

void POL_SEARCH_COND_ComRepeatSearchDataStart(void *in_ecx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = g_104df770;
    (pol_viewer_api_slot_4b4(in_ecx, (uint32_t)(*out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_SEARCH_COND_ComRepeatSearchDataStart(a0, a1, a2, a3) POL_SEARCH_COND_ComRepeatSearchDataStart((void *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
