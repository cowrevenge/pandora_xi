/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7d50 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_dtor_101d7d50.h"
#include "YkWndPartySolo1_dtor_101f6870.h"
#include "operator_delete_10311bf0.h"

void YkWndItemCtrlAuction_dtor(struct o_101d7d50_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = (uintptr_t)self->f_8bc;
    self->f_0 = (struct o_101f6c70_v76 *)c_10338670;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        (XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        self->f_8bc = 0;
        ecx = t2;
        edx = t3;
    }
    if (self->f_8b8 == 0)
    {
        eax = self->f_8b8;
    }
    else
    {
        eax = self->f_8b8;
        *out_eax = eax;
        t4 = (uint32_t)(XI_AT(-12) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t5 = (uint32_t)(*out_edx);
        self->f_8b8 = 0u;
        eax = t4;
        edx = t5;
    }
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, reg_esi, reg_edi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YkWndItemCtrlAuction_dtor((struct o_101d7d50_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
