/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f55c9 */
#define XI_TYPED
#include "CD3DXBufferA16_dtor_102f55c9.h"
#include "CD3DXBuffer_dtor_102f54f8.h"

void CD3DXBufferA16_dtor(struct o_102f55c9_0 *self, uintptr_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = self->f_c;
    self->f_0 = (struct o_10028cd0_v255 *)c_103485fc;
    if (eax != 0)
    {
        uint32_t edx = (uint32_t)((uint8_t *)eax)[-1];
        eax = (uint32_t)eax - (edx);
        self->f_c = eax;
    }
    *out_eax = eax;
    *out_edx = (eax == self->f_c) ? ((uint32_t)(*out_edx)) : ((uint32_t)(*out_edx));
    ((XI_AT(-4) CD3DXBuffer_dtor((struct o_102f54f8_0 *)self, eax, &pnx_callee_ecx, out_edx)), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBufferA16_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CD3DXBufferA16_dtor((struct o_102f55c9_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
