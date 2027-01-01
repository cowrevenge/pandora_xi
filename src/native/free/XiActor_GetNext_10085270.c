/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085270 */
#define XI_TYPED
#include "XiActor_GetNext_10085270.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void XiActor_GetNext(struct o_10085270_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (param_1->f_54 == 0)
    {
        edx = in_edx;
        goto L_1008528f;
    }
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)param_1->f_54;
L_10085278:;
    *out_eax = eax;
    t1 = CYyObject_IsKindOf((uintptr_t *)((struct o_10085270_v8 *)esi), (uintptr_t)(&g_1032f910), edx, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10085293;
    }
    if (((struct o_10085270_v8 *)esi)->f_54 != 0)
    {
        esi = (uintptr_t)((struct o_10085270_v8 *)esi)->f_54;
        goto L_10085278;
    }
L_1008528f:;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
L_10085293:;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)((struct o_10085270_v8 *)esi);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetNext(a0, a1, a2, a3) XiActor_GetNext((struct o_10085270_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
