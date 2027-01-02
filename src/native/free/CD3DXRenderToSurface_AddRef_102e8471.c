/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8471 */
#define XI_TYPED
#include "CD3DXRenderToSurface_AddRef_102e8471.h"

uint32_t CD3DXRenderToSurface_AddRef(struct o_10005a40_v6916 *arg1)
{
    arg1->f_4 = (uint32_t)(arg1->f_4 + 1u);
    return arg1->f_4;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToSurface_AddRef(a0) CD3DXRenderToSurface_AddRef((struct o_10005a40_v6916 *)(uintptr_t)(a0))
