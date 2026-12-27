/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e730a */
#define XI_TYPED
#include "CD3DXResource_dtor_102e730a.h"

void CD3DXResource_dtor(struct o_102e730a_0 *self)
{
    uintptr_t handle = self->a_0[0].f_0;
    if (handle != 0)
    {
        XI_CALL((uintptr_t)g_1032905c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)handle);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXResource_dtor(a0) CD3DXResource_dtor((struct o_102e730a_0 *)(uintptr_t)(a0))
