/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b900 */
#define XI_TYPED
#include "YmAttachments_fn_1003b900_1003b900.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetCaster_1003b6d0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

uintptr_t *YmAttachments_fn_1003b900(void *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t *eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = ((uintptr_t *)(XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx)));
    t2 = (*out_edx);
    if (t1 != 0)
    {
        edx = t2;
        esi = (uintptr_t)t1;
        goto L_1003b90e;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_1003b90e:;
    t3 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_1032f910), edx, &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        edx = t4;
        goto L_1003b93f;
    }
    edx = t4;
L_1003b91e:;
    *out_edx = edx;
    t5 = ((uintptr_t *)(XI_AT(-8) YmAttachments_YmAttachments_GetCaster((struct o_1003b6d0_0 *)(&((struct o_1003b8b0_v19 *)esi)->a_c4[0]), (*out_edx), out_edx)));
    t6 = (*out_edx);
    if (t5 == 0)
    {
        edx = t6;
        goto L_1003b93f;
    }
    eax = t5;
    edx = t6;
    t7 = CYyObject_IsKindOf(eax, (uintptr_t)(&g_1032f910), edx, &pnx_callee_eax, out_edx);
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t8;
        esi = (uintptr_t)eax;
        goto L_1003b91e;
    }
    edx = t8;
    esi = (uintptr_t)eax;
L_1003b93f:;
    *out_edx = edx;
    return ((uintptr_t *)esi);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_fn_1003b900(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) YmAttachments_fn_1003b900((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
