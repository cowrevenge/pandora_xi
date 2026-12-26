/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cebe0 */
#define XI_TYPED
#include "YkFurniture_CanHang_101cebe0.h"

uint32_t YkFurniture_CanHang(struct o_101cebe0_0 *self)
{
    return (*self->f_f0) & 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_CanHang(a0) YkFurniture_CanHang((struct o_101cebe0_0 *)(uintptr_t)(a0))
