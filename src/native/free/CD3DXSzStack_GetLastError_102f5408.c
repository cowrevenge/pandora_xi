/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5408 */
#define XI_TYPED
#include "CD3DXSzStack_GetLastError_102f5408.h"

uintptr_t CD3DXSzStack_GetLastError(struct o_102f5408_0 *self)
{
    uintptr_t t1;
    t1 = self->a_0[0].f_c;
    self->a_0[0].f_c = 0u;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXSzStack_GetLastError(a0) ((uint32_t)(uintptr_t)CD3DXSzStack_GetLastError((struct o_102f5408_0 *)(uintptr_t)(a0)))
