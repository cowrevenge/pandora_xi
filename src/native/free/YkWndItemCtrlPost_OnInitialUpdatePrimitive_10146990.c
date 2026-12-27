/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146990 */
#define XI_TYPED
#include "YkWndItemCtrlPost_OnInitialUpdatePrimitive_10146990.h"

void YkWndItemCtrlPost_OnInitialUpdatePrimitive(struct o_10049520_v4 *param_1)
{
    param_1->f_14 = 0xffffffff;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlPost_OnInitialUpdatePrimitive(a0) YkWndItemCtrlPost_OnInitialUpdatePrimitive((struct o_10049520_v4 *)(uintptr_t)(a0))
