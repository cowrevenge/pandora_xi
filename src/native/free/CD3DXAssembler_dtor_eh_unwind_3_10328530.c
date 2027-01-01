/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328530 */
#define XI_TYPED
#include "CD3DXAssembler_dtor_eh_unwind_3_10328530.h"
#include "CD3DXDwStack_dtor_102f5225.h"

void CD3DXAssembler_dtor_eh_unwind_3(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebp)
{
    XI_ENTER
    (XI_AT(0) CD3DXDwStack_dtor((uintptr_t)((struct o_10002760_0 *)(*out_ecx)), in_eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXAssembler_dtor_eh_unwind_3(a0, a1, a2, a3, a4) (XI_SP(a1) CD3DXAssembler_dtor_eh_unwind_3((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
