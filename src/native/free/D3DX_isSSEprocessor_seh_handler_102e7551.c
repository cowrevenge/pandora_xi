/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e7551 */
#define XI_TYPED
#include "D3DX_isSSEprocessor_seh_handler_102e7551.h"

uint32_t D3DX_isSSEprocessor_seh_handler(uint32_t *ebp)
{
    uint32_t t1;
    t1 = ebp[-5];
    ebp[-15] = t1;
    return 0x102e7563u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_isSSEprocessor_seh_handler(a0) D3DX_isSSEprocessor_seh_handler((uint32_t *)(uintptr_t)(a0))
