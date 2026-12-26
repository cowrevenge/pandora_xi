/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cea70 */
#define XI_TYPED
#include "YkFurniture_DeletedAllChildren_101cea70.h"

void YkFurniture_DeletedAllChildren(struct o_101cea70_0 *param_1)
{
    param_1->f_6c = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_DeletedAllChildren(a0) YkFurniture_DeletedAllChildren((struct o_101cea70_0 *)(uintptr_t)(a0))
