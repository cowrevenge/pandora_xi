/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cebf0 */
#define XI_TYPED
#include "YkFurniture_CanBePut_101cebf0.h"

uintptr_t YkFurniture_CanBePut(struct o_101cebf0_0 *self)
{
    return ((*self->f_f0) >> 1u) & 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_CanBePut(a0) ((uint32_t)(uintptr_t)YkFurniture_CanBePut((struct o_101cebf0_0 *)(uintptr_t)(a0)))
