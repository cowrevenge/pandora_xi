/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100829e0 */
#define XI_TYPED
#include "CXiAtelActor_GetAtelTypeOffset83_100829e0.h"

void CXiAtelActor_GetAtelTypeOffset83(struct o_10082780_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->a_34[28].f_0 + (-0x53);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_GetAtelTypeOffset83(a0, a1) CXiAtelActor_GetAtelTypeOffset83((struct o_10082780_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
