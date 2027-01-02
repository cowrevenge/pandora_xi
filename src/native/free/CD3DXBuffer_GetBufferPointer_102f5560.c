/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f5560 */
#define XI_TYPED
#include "CD3DXBuffer_GetBufferPointer_102f5560.h"

void CD3DXBuffer_GetBufferPointer(struct o_10074e60_2 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBuffer_GetBufferPointer(a0, a1) CD3DXBuffer_GetBufferPointer((struct o_10074e60_2 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
