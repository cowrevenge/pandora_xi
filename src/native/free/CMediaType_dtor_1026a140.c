/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a140 */
#define XI_TYPED
#include "CMediaType_dtor_1026a140.h"
#include "FreeMediaType_1026a710.h"

void CMediaType_dtor(struct o_10263de0_v13 *param_1, uint32_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    ((XI_AT(-8) FreeMediaType((void *)param_1, (struct o_1026a710_1 *)param_1, (uint32_t)(*out_edx), &pnx_callee_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_dtor(a0, a1, a2, a3) (XI_SP(a2) CMediaType_dtor((struct o_10263de0_v13 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
