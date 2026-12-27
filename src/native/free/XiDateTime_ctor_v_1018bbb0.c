/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bbb0 */
#define XI_TYPED
#include "XiDateTime_ctor_v_1018bbb0.h"

void XiDateTime_ctor_v(struct o_1002d680_1 *param_1)
{
    param_1->a_0[0].f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_ctor_v(a0) XiDateTime_ctor_v((struct o_1002d680_1 *)(uintptr_t)(a0))
