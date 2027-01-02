/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10200bb0 */
#define XI_TYPED
#include "YkWndMessageList_dtor_10200bb0.h"
#include "YkWndMessageList_YkWndMessageList_Close_10200c90.h"
#include "YkWndPartySolo1_dtor_101f6870.h"

void YkWndMessageList_dtor_10200bb0(struct o_10200bb0_0 *self, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = (uintptr_t)c_1033ac28;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) YkWndMessageList_YkWndMessageList_Close((struct o_10200c90_0 *)self, (*out_edx), (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_esi = in_esi;
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, (uint32_t)(*out_esi), reg_edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMessageList_dtor_10200bb0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndMessageList_dtor_10200bb0((struct o_10200bb0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
