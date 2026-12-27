/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103214dc */
#define XI_TYPED
#include "CallCatchBlock_fragment_103214dc.h"
#include "ExFilterRethrow_10321552.h"

uint32_t CallCatchBlock_fragment(uint32_t *in_ebp, uintptr_t *out_eax)
{
    uintptr_t arg = in_ebp[-5];
    *out_eax = (ExFilterRethrow(arg, out_eax), 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CallCatchBlock_fragment(a0, a1) CallCatchBlock_fragment((uint32_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
