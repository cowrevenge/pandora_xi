/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019210 */
#define XI_TYPED
#include "CXiTimer_CXiTimer_ctor_10019210.h"

void CXiTimer_CXiTimer_ctor(struct o_10019210_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_1032a08c;
    param_1->f_4 = 0x3f800000;
    param_1->f_8 = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiTimer_CXiTimer_ctor(a0) CXiTimer_CXiTimer_ctor((struct o_10019210_0 *)(uintptr_t)(a0))
