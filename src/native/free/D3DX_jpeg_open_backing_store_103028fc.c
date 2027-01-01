/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103028fc */
#define XI_TYPED
#include "D3DX_jpeg_open_backing_store_103028fc.h"

uintptr_t D3DX_jpeg_open_backing_store(struct o_101f2bb0_v462 **arg1)
{
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    (*arg1)->f_14 = 0x30u;
    reg_eax = (uintptr_t)arg1;
    t1 = XI_CALL((uintptr_t)(*arg1)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)(*arg1), (uintptr_t)0u, 1u, (uintptr_t)arg1);
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_jpeg_open_backing_store(a0) ((uint32_t)(uintptr_t)D3DX_jpeg_open_backing_store((struct o_101f2bb0_v462 **)(uintptr_t)(a0)))
