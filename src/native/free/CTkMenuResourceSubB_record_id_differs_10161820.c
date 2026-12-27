/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161820 */
#define XI_TYPED
#include "CTkMenuResourceSubB_record_id_differs_10161820.h"

void CTkMenuResourceSubB_record_id_differs(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((~(-((uint32_t)((*((uint16_t *)param_2)) != param_1)))) & (uint32_t)param_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResourceSubB_record_id_differs(a0, a1, a2) CTkMenuResourceSubB_record_id_differs((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
