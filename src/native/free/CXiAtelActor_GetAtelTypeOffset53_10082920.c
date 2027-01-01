/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082920 */
#define XI_TYPED
#include "CXiAtelActor_GetAtelTypeOffset53_10082920.h"

void CXiAtelActor_GetAtelTypeOffset53(struct o_10082780_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((uint32_t)param_1->f_a4 + (-0x35))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_GetAtelTypeOffset53(a0, a1) CXiAtelActor_GetAtelTypeOffset53((struct o_10082780_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
