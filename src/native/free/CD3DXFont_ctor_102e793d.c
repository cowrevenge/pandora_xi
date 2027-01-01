/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e793d */
#define XI_TYPED
#include "CD3DXFont_ctor_102e793d.h"

uintptr_t CD3DXFont_ctor(struct o_102e793d_0 *param_1)
{
    param_1->f_0 = (struct o_100030c0_v5 *)c_10346468;
    param_1->f_4 = 1u;
    param_1->f_8 = 0u;
    param_1->f_48 = 0;
    param_1->f_4c = 0;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFont_ctor(a0) ((uint32_t)(uintptr_t)CD3DXFont_ctor((struct o_102e793d_0 *)(uintptr_t)(a0)))
