/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cebd0 */
#define XI_TYPED
#include "FurnitureLocatedInfo_get_item_id_101cebd0.h"

void FurnitureLocatedInfo_get_item_id(struct x_YkFurniture *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)param_1->fp->f_6_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FurnitureLocatedInfo_get_item_id(a0, a1) FurnitureLocatedInfo_get_item_id((struct x_YkFurniture *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
