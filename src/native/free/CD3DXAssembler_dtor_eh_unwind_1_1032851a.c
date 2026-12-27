/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032851a */
#define XI_TYPED
#include "CD3DXAssembler_dtor_eh_unwind_1_1032851a.h"
#include "CD3DXDwStack_dtor_102f5225.h"

uint32_t CD3DXAssembler_dtor_eh_unwind_1(uintptr_t in_eax, uint32_t *in_ebp, uint32_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    return ((XI_AT(0) CD3DXDwStack_dtor(in_ebp[-4] + 0x14u, in_eax, &pnx_callee_edx)), (uint32_t)(*out_eax));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_dtor_eh_unwind_1(a0, a1, a2, a3, a4) (XI_SP(a3) CD3DXAssembler_dtor_eh_unwind_1((uintptr_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
