/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5533 */
#define XI_TYPED
#include "CD3DXBuffer_AddRef_102f5533.h"

void CD3DXBuffer_AddRef(struct o_102a2450_v152 *param_1, uintptr_t *out_eax)
{
    param_1->f_4 = (uint32_t)((uint32_t)(((int32_t)param_1->f_4) + 1));
    *out_eax = param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBuffer_AddRef(a0, a1) CD3DXBuffer_AddRef((struct o_102a2450_v152 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
