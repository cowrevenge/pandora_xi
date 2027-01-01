/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a150 */
#define XI_TYPED
#include "CMediaType_ctor_1026a150.h"
#include "CMediaType_InitMediaType_1026a510.h"

void CMediaType_ctor(struct o_1026a150_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (CMediaType_InitMediaType((struct o_1026a510_0 *)param_1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_ctor(a0, a1, a2) CMediaType_ctor((struct o_1026a150_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
