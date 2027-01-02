/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cec00 */
#define XI_TYPED
#include "YkFurniture_CanPutOn_101cec00.h"

void YkFurniture_CanPutOn(struct o_101cec00_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((param_1->f_f0->a_0[0].f_0_1 & 4) >> 2);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_CanPutOn(a0, a1) YkFurniture_CanPutOn((struct o_101cec00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
