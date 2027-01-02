/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cea70 */
#define XI_TYPED
#include "YkFurniture_DeletedAllChildren_101cea70.h"

uintptr_t YkFurniture_DeletedAllChildren(struct o_101cea70_0 *param_1, uintptr_t in_eax)
{
    param_1->a_0[0].f_6c = 0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_DeletedAllChildren(a0, a1) ((uint32_t)(uintptr_t)YkFurniture_DeletedAllChildren((struct o_101cea70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
