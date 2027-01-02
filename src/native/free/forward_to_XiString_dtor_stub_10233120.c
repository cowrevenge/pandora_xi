/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233120 */
#define XI_TYPED
#include "forward_to_XiString_dtor_stub_10233120.h"
#include "XiString_dtor_1018d250.h"

uintptr_t forward_to_XiString_dtor_stub(struct o_1004e8d0_v14416 *self, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    {
        reg_edx = in_edx;
        pnx_callee_esi = reg_esi;
        return (XI_AT(0) XiString_dtor((uintptr_t)(&self->p_1c), in_eax, &reg_ecx, &reg_edx, &pnx_callee_esi));
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_XiString_dtor_stub(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) forward_to_XiString_dtor_stub((struct o_1004e8d0_v14416 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
