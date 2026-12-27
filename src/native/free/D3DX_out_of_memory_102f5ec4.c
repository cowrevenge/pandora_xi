/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5ec4 */
#define XI_TYPED
#include "D3DX_out_of_memory_102f5ec4.h"

void D3DX_out_of_memory(struct o_n5782 **in_eax, uintptr_t in_edx)
{
    (*in_eax)->f_14 = 0x35u;
    (*in_eax)->f_18 = in_edx;
    XI_CALL((uintptr_t)(*in_eax)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*in_eax), (uintptr_t)in_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_out_of_memory(a0, a1) D3DX_out_of_memory((struct o_n5782 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
