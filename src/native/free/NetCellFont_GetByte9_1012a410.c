/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a410 */
#define XI_TYPED
#include "NetCellFont_GetByte9_1012a410.h"

void NetCellFont_GetByte9(struct o_1012a410_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)param_1->f_9) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetByte9(a0, a1) NetCellFont_GetByte9((struct o_1012a410_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
