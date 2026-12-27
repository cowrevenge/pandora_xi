/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b730 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_GetCasterYmObject_1003b730.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

void YmAttachments_YmAttachments_GetCasterYmObject(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1003b730_v3 *iVar1;
    iVar1 = ((struct o_1003b730_v3 *)(XI_AT(-4) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(*out_ecx), (*out_edx), out_edx)));
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = iVar1->f_70;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_GetCasterYmObject(a0, a1, a2, a3) (XI_SP(a0) YmAttachments_YmAttachments_GetCasterYmObject((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
