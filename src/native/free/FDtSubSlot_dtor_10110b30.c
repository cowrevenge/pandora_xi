/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110b30 */
#define XI_TYPED
#include "FDtSubSlot_dtor_10110b30.h"
#include "FDtObject_dtor_10112520.h"
#include "NetCellFont_Release_101090a0.h"

void FDtSubSlot_dtor(struct o_10110b30_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t t1;
    uint32_t t2;
    self->f_0 = (uintptr_t)c_10332ec4;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) NetCellFont_Release((struct o_101090a0_0 *)(&self->a_c[0]), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    FDtObject_dtor((struct o_1010b200_v69 *)self);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_dtor(a0, a1, a2, a3) (XI_SP(a2) FDtSubSlot_dtor((struct o_10110b30_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
