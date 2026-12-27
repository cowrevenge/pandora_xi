/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f478c */
#define XI_TYPED
#include "x86_D3DXInitFastTable_102f478c.h"

void x86_D3DXInitFastTable(struct o_102f478c_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_102f42eb;
    param_1->f_4 = (uintptr_t)c_102f4389;
    param_1->f_8 = (uintptr_t)c_102f4473;
    param_1->f_c = (uintptr_t)c_102f461b;
    param_1->f_10 = (uintptr_t)c_102f46fe;
    param_1->f_14 = (uintptr_t)c_102f4354;
    param_1->f_18 = (uintptr_t)c_102f4414;
    param_1->f_1c = (uintptr_t)c_102f4551;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define x86_D3DXInitFastTable(a0) x86_D3DXInitFastTable((struct o_102f478c_0 *)(uintptr_t)(a0))
