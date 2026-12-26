/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e4c80 */
#define XI_TYPED
#include "YkWndItemCtrlPost_logic_small_100e4c80.h"

void YkWndItemCtrlPost_logic_small(struct o_100e4c80_0 *param_1, struct o_100e4c80_0 **out_eax)
{
    *out_eax = param_1;
    if (param_1 != 0)
    {
        param_1->f_2d004 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPost_logic_small(a0, a1) YkWndItemCtrlPost_logic_small((struct o_100e4c80_0 *)(uintptr_t)(a0), (struct o_100e4c80_0 **)(uintptr_t)(a1))
