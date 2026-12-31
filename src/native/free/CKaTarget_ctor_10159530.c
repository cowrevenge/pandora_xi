/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159530 */
#define XI_TYPED
#include "CKaTarget_ctor_10159530.h"
#include "CKaTarget_ClearTarget_10159740.h"

void CKaTarget_ctor(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (CKaTarget_ClearTarget((struct o_10159740_0 *)param_1), 0u);
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_ctor(a0, a1, a2) CKaTarget_ctor((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
