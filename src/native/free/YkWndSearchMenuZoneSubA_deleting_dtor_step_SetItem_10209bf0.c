/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10209bf0 */
#define XI_TYPED
#include "YkWndSearchMenuZoneSubA_deleting_dtor_step_SetItem_10209bf0.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void YkWndSearchMenuZoneSubA_deleting_dtor_step_SetItem(struct o_10209bf0_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    self->f_0 = (uintptr_t)c_1033b3a0;
    *out_esi = (uintptr_t)self;
    *out_edx = in_edx;
    (XI_AT(-20) YkWndList_SetItem((struct o_101f7020_0 *)self, 0u, 0u, 1u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (self->f_58 == 0)
    {
        ecx = t1;
        edx = t2;
    }
    else
    {
        eax = self->f_58;
        ecx = t1;
        edx = t2;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        self->f_58 = 0u;
        ecx = t3;
        edx = t4;
    }
    if (self->f_5c == 0)
    {
        eax = (uintptr_t)self->f_5c;
    }
    else
    {
        eax = (uintptr_t)self->f_5c;
        *out_eax = eax;
        t5 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t6 = (*out_edx);
        self->f_5c = 0;
        eax = t5;
        edx = t6;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, (uint32_t)(*out_esi), reg_edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZoneSubA_deleting_dtor_step_SetItem(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndSearchMenuZoneSubA_deleting_dtor_step_SetItem((struct o_10209bf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
