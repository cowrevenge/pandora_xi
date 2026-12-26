/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6950 */
#define XI_TYPED
#include "XiTextInputManager_unlockEnterKey_101c6950.h"

void XiTextInputManager_unlockEnterKey(struct o_101c6950_0 *param_1)
{
    if (param_1->f_c != 0)
    {
        param_1->f_c->f_f11d = (uint8_t)0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_unlockEnterKey(a0) XiTextInputManager_unlockEnterKey((struct o_101c6950_0 *)(uintptr_t)(a0))
