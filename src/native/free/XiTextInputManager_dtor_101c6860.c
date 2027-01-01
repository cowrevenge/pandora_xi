/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6860 */
#define XI_TYPED
#include "XiTextInputManager_dtor_101c6860.h"

void XiTextInputManager_dtor(struct o_10004ed0_0 *param_1)
{
    param_1->f_0 = (uintptr_t)c_10337ca0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_dtor(a0) XiTextInputManager_dtor((struct o_10004ed0_0 *)(uintptr_t)(a0))
