/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b700 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t YmAttachments_YmAttachments_GetTarget(struct o_1003b700_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (self->f_28 == 0x4000000u)
    {
        goto L_1003b72a;
    }
    *out_edx = in_edx;
    t1 = self->f_10;
    t2 = (XI_AT(-12) XiActorHandle_GetActor((struct o_10081550_0 *)(&self->a_14[3]), edx, 0u, &pnx_callee_eax, out_edx));
    t3 = (*out_edx);
    if (t2 != t1)
    {
        edx = t3;
        goto L_1003b726;
    }
    eax = t2;
    edx = t3;
    *out_edx = edx;
    return (XI_AT(-12) XiActorHandle_GetActor((struct o_10081550_0 *)(&self->a_14[3]), edx, 0u, &pnx_callee_eax, out_edx));
L_1003b726:;
    *out_edx = edx;
    return 0u;
L_1003b72a:;
    return self->f_10;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_GetTarget(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
