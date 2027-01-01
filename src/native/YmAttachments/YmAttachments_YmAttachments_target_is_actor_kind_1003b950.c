/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b950 */
#define XI_TYPED
#include "YmAttachments_YmAttachments_target_is_actor_kind_1003b950.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "YmAttachments_YmAttachments_GetTarget_1003b700.h"

void YmAttachments_YmAttachments_target_is_actor_kind(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = (uintptr_t)(XI_AT(-8) YmAttachments_YmAttachments_GetTarget((struct o_1003b700_0 *)self, (*out_edx), out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (eax != 0)
    {
        esi = eax;
        goto L_1003b95e;
    }
    reg_esi = in_esi;
    {
        *out_eax = eax;
        return;
    }
L_1003b95e:;
    *out_eax = eax;
    t3 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_1032fd4c), edx, &pnx_callee_eax, out_edx);
    eax = t3;
    reg_esi = in_esi;
    {
        *out_eax = (-(((uint8_t)eax) != 0u)) & (uint32_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAttachments_YmAttachments_target_is_actor_kind(a0, a1, a2, a3) (XI_SP(a0) YmAttachments_YmAttachments_target_is_actor_kind((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
