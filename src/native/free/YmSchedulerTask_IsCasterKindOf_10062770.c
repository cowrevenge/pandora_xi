/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062770 */
#define XI_TYPED
#include "YmSchedulerTask_IsCasterKindOf_10062770.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"

uintptr_t YmSchedulerTask_IsCasterKindOf(struct o_10057be0_2 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_34[0]), (*out_edx), out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        esi = t1;
        goto L_100627b3;
    }
    edx = t2;
    esi = t1;
    t3 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_1032f910), edx, &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        goto L_100627b3;
    }
    edx = t4;
L_10062792:;
    *out_edx = edx;
    t5 = ((void *)(XI_AT(-12) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&((struct o_1003b8b0_v19 *)esi)->a_c4[0]), (*out_edx), out_edx)));
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = (uintptr_t)t5;
        edx = t6;
        goto L_100627b8;
    }
    edx = t6;
    esi = (uintptr_t)t5;
    t7 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_1032f910), edx, &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t8;
        goto L_10062792;
    }
L_100627b3:;
    return esi;
L_100627b8:;
    *out_edx = edx;
    return (XI_AT(0) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&self->a_34[0]), edx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_IsCasterKindOf(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmSchedulerTask_IsCasterKindOf((struct o_10057be0_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
