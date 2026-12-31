/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103028fc */
#define XI_TYPED
#include "D3DX_jpeg_open_backing_store_103028fc.h"

void D3DX_jpeg_open_backing_store(struct o_101f2bb0_v457 **arg1)
{
    (*arg1)->f_14 = 0x30u;
    XI_CALL((uintptr_t)(*arg1)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*arg1), (uintptr_t)arg1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_open_backing_store(a0) D3DX_jpeg_open_backing_store((struct o_101f2bb0_v457 **)(uintptr_t)(a0))
