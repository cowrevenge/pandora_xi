/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110bf0 */
#define XI_TYPED
#include "FDtSubSlot_FDtSubSlot_assign_10110bf0.h"
#include "FDtSubSlot_FDtSubSlot_read_members_10112590.h"
#include "GNString__shareData_10109260.h"

uintptr_t FDtSubSlot_FDtSubSlot_assign(struct o_10110bf0_0 *self, struct o_10110bf0_1 *arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((uintptr_t)self != (uintptr_t)arg1)
    {
        *out_edx = in_edx;
        (FDtSubSlot_FDtSubSlot_read_members((struct o_1000be50_v51 *)self, (struct o_1002c7e0_v5 *)arg1), 0u);
        t1 = (*out_edx);
        t2 = arg1->f_8;
        self->f_8 = t2;
        *out_edx = t1;
        (XI_AT(-16) GNString__shareData((uintptr_t)(&self->a_c[0]), (uintptr_t)(&arg1->p_c), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        t3 = (*out_edx);
        self->f_14 = (uint8_t)arg1->f_14;
    }
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_FDtSubSlot_assign(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtSubSlot_FDtSubSlot_assign((struct o_10110bf0_0 *)(uintptr_t)(a0), (struct o_10110bf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
