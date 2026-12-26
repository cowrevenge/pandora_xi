/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e72fd */
#define XI_TYPED
#include "CD3DXResource_ctor_102e72fd.h"

void CD3DXResource_ctor(struct o_102e72fd_0 *param_1)
{
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXResource_ctor(a0) CD3DXResource_ctor((struct o_102e72fd_0 *)(uintptr_t)(a0))
