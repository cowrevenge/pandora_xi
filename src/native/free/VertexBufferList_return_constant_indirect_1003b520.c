/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b520 */
#define XI_TYPED
#include "VertexBufferList_return_constant_indirect_1003b520.h"

void VertexBufferList_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VertexBufferList_return_constant_indirect(a0) VertexBufferList_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
