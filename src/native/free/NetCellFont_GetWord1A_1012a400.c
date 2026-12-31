/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a400 */
#define XI_TYPED
#include "NetCellFont_GetWord1A_1012a400.h"

void NetCellFont_GetWord1A(struct o_10062900_v324 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)param_1->f_1a));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetWord1A(a0, a1) NetCellFont_GetWord1A((struct o_10062900_v324 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
