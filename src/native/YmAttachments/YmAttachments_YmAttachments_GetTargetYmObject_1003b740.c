/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b740 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_GetTargetYmObject_1003b740.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmAttachments_YmAttachments_GetTargetYmObject(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_1002c990_v205 *eax;
    uintptr_t edx;
    struct o_1002c990_v205 *t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = ((struct o_1002c990_v205 *)(XI_AT(-4) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        goto L_1003b74d;
    }
    *out_edx = edx;
    {
        *out_eax = eax->f_70;
        return;
    }
L_1003b74d:;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_GetTargetYmObject(a0, a1, a2, a3) (XI_SP(a0) YmAttachments_YmAttachments_GetTargetYmObject((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
