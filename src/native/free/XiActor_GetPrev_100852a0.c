/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100852a0 */
#define XI_TYPED
#include "XiActor_GetPrev_100852a0.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void XiActor_GetPrev(struct o_100852a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    if (param_1->f_58 == 0)
    {
        goto L_100852bf;
    }
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)param_1->f_58;
L_100852a8:;
    *out_eax = eax;
    t1 = CYyObject_IsKindOf((uintptr_t *)((struct o_100852a0_0 *)esi), (uintptr_t)(&g_1032f910), edx, &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100852c3;
    }
    if (((struct o_100852a0_0 *)esi)->f_58 != 0)
    {
        esi = (uintptr_t)((struct o_100852a0_0 *)esi)->f_58;
        goto L_100852a8;
    }
L_100852bf:;
    reg_esi = in_esi;
    {
        *out_eax = 0u;
        return;
    }
L_100852c3:;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)((struct o_100852a0_0 *)esi);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetPrev(a0, a1, a2, a3) XiActor_GetPrev((struct o_100852a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
