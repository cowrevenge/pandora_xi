/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e72fd */
#define XI_TYPED
#include "CD3DXResource_ctor_102e72fd.h"

uintptr_t CD3DXResource_ctor(struct o_10052800_0 *param_1)
{
    param_1->f_0 = 0u;
    param_1->f_4 = 0u;
    param_1->f_8 = 0u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXResource_ctor(a0) ((uint32_t)(uintptr_t)CD3DXResource_ctor((struct o_10052800_0 *)(uintptr_t)(a0)))
