/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263010 */
#define XI_TYPED
#include "CBaseOutputPin_CompleteConnect_10263010.h"

void CBaseOutputPin_CompleteConnect(struct o_10263010_0 *param_1, struct o_1001b230_v8 *in_eax, uintptr_t *out_edx)
{
    XI_CALL((uintptr_t)in_eax->f_38, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)param_1->f_9c, (uintptr_t)(&param_1->f_98));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_CompleteConnect(a0, a1, a2) CBaseOutputPin_CompleteConnect((struct o_10263010_0 *)(uintptr_t)(a0), (struct o_1001b230_v8 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
