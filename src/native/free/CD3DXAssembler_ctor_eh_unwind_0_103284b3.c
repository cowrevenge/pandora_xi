/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103284b3 */
#define XI_TYPED
#include "CD3DXAssembler_ctor_eh_unwind_0_103284b3.h"
#include "CD3DXSzStack_dtor_102f52f0.h"

void CD3DXAssembler_ctor_eh_unwind_0(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    ((XI_AT(0) CD3DXSzStack_dtor((struct o_102f52f0_0 *)((struct o_103284b3_2 *)(*out_ecx)), in_eax, (*out_edx), &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_ctor_eh_unwind_0(a0, a1, a2, a3) (XI_SP(a1) CD3DXAssembler_ctor_eh_unwind_0((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
