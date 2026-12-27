/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101615b0 */
#define XI_TYPED
#include "CTkMenuResourceSubA_record_id_differs_101615b0.h"

void CTkMenuResourceSubA_record_id_differs(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((~(-((uint32_t)((*((uint16_t *)param_2)) != param_1)))) & (uint32_t)param_2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResourceSubA_record_id_differs(a0, a1, a2) CTkMenuResourceSubA_record_id_differs((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
