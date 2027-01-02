/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cec10 */
#define XI_TYPED
#include "YkFurniture_YkFurniture_info_is_wall_mounted_101cec10.h"

void YkFurniture_YkFurniture_info_is_wall_mounted(struct o_101cec00_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((param_1->f_f0->a_0[0].f_0_1 & 8) >> 3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_YkFurniture_info_is_wall_mounted(a0, a1) YkFurniture_YkFurniture_info_is_wall_mounted((struct o_101cec00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
