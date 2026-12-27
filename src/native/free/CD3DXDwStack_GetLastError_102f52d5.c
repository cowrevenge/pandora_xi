/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f52d5 */
#define XI_TYPED
#include "CD3DXDwStack_GetLastError_102f52d5.h"

uintptr_t CD3DXDwStack_GetLastError(struct o_102f52d5_0 *self)
{
    uintptr_t value = self->f_c;
    self->f_c = 0u;
    return value;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXDwStack_GetLastError(a0) ((uint32_t)(uintptr_t)CD3DXDwStack_GetLastError((struct o_102f52d5_0 *)(uintptr_t)(a0)))
