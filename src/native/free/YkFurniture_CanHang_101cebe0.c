/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cebe0 */
#define XI_TYPED
#include "YkFurniture_CanHang_101cebe0.h"

uintptr_t YkFurniture_CanHang(struct o_101cd3b0_v381 *self)
{
    return self->f_f0->a_0[0].f_0_1 & 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_CanHang(a0) ((uint32_t)(uintptr_t)YkFurniture_CanHang((struct o_101cd3b0_v381 *)(uintptr_t)(a0)))
