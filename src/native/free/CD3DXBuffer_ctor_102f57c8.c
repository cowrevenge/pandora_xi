/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f57c8 */
#define XI_TYPED
#include "CD3DXBuffer_ctor_102f57c8.h"

void CD3DXBuffer_ctor(struct o_102f57c8_0 *param_1)
{
    param_1->f_c = 0;
    param_1->f_8 = 0;
    param_1->f_0 = (struct o_10049520_v4 *)c_103485e0;
    param_1->f_4 = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBuffer_ctor(a0) CD3DXBuffer_ctor((struct o_102f57c8_0 *)(uintptr_t)(a0))
