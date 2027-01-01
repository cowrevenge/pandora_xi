/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be440 */
#define XI_TYPED
#include "XiFileBase_dtor_101be440.h"

void XiFileBase_dtor(struct o_10002780_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10337c64;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileBase_dtor(a0) XiFileBase_dtor((struct o_10002780_0 *)(uintptr_t)(a0))
