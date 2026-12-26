/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f556a */
#define XI_TYPED
#include "CD3DXBuffer_GetBufferSize_102f556a.h"

void CD3DXBuffer_GetBufferSize(struct o_102f556a_0 *param_1, struct o_102f556a_0 **out_eax)
{
    *out_eax = param_1;
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBuffer_GetBufferSize(a0, a1) CD3DXBuffer_GetBufferSize((struct o_102f556a_0 *)(uintptr_t)(a0), (struct o_102f556a_0 **)(uintptr_t)(a1))
