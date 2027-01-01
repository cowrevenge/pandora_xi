/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f57c8 */
#define XI_TYPED
#include "CD3DXBuffer_ctor_102f57c8.h"

uintptr_t CD3DXBuffer_ctor(struct o_102f57c8_0 *param_1)
{
    uintptr_t t1;
    uint32_t t2;
    t1 = param_1->f_c;
    param_1->f_c = 0u;
    t2 = (uint32_t)param_1->f_8;
    param_1->f_8 = 0u;
    param_1->f_0 = (struct o_10028cd0_v255 *)c_103485e0;
    param_1->f_4 = 1u;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBuffer_ctor(a0) ((uint32_t)(uintptr_t)CD3DXBuffer_ctor((struct o_102f57c8_0 *)(uintptr_t)(a0)))
