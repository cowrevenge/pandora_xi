/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102176b0 */
#define XI_TYPED
#include "FaqWndMainW_OnInitialUpdatePrimitive_102176b0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

uintptr_t FaqWndMainW_OnInitialUpdatePrimitive(struct o_102176b0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uintptr_t t2;
    self->f_2c0 = (uint8_t)1u;
    t1 = (XI_AT(-12) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)self->a_0[0].f_8_4, 0x64u, 0xffffffffu, in_edx, &pnx_callee_eax, &reg_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_OnInitialUpdatePrimitive(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FaqWndMainW_OnInitialUpdatePrimitive((struct o_102176b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
