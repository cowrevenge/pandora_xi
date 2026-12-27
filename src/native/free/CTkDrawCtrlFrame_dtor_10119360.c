/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119360 */
#define XI_TYPED
#include "CTkDrawCtrlFrame_dtor_10119360.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkDrawCtrlFrame_dtor(struct o_1000f790_v127 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (self->f_4 == 0u)
    {
        eax = self->f_4;
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-8) operator_delete(eax, out_eax, &pnx_callee_ecx));
        t2 = (uint32_t)(*out_edx);
        self->f_4 = 0u;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    CTkObject_dtor();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlFrame_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) CTkDrawCtrlFrame_dtor((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
