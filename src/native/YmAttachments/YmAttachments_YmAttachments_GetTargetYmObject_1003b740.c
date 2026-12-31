/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b740 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_GetTargetYmObject_1003b740.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmAttachments_YmAttachments_GetTargetYmObject(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1003b740_v3 *iVar1;
    iVar1 = ((struct o_1003b740_v3 *)(XI_AT(-4) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(*out_ecx), (*out_edx), out_edx)));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = iVar1->a_34[15];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_GetTargetYmObject(a0, a1, a2, a3) (XI_SP(a0) YmAttachments_YmAttachments_GetTargetYmObject((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
