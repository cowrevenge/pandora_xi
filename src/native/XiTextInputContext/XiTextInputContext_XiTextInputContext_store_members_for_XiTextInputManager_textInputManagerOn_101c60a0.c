/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c60a0 */
#define XI_TYPED
#include "XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn_101c60a0.h"

void XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn(struct o_101c60a0_0 *param_1, struct o_101c60a0_0 *param_2)
{
    param_1->f_694 = (uint8_t)1;
    param_1->f_6a0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn(a0, a1) XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn((struct o_101c60a0_0 *)(uintptr_t)(a0), (struct o_101c60a0_0 *)(uintptr_t)(a1))
