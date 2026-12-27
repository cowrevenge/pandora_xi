/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c68f0 */
#define XI_TYPED
#include "XiTextInputManager_XiTextInputManager_is_context_active_101c68f0.h"

void XiTextInputManager_XiTextInputManager_is_context_active(struct o_101c68f0_0 *self, uint32_t arg1)
{
    XI_ENTER
    struct o_101c68f0_v0 *eax;
    uint32_t t1;
    if (self->f_8 != 0u)
    {
        if (self->f_4 != 0)
        {
            eax = self->f_4;
            t1 = eax->f_698;
            XI_CALL_AT(0, (uintptr_t)eax->f_69c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)t1);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_XiTextInputManager_is_context_active(a0, a1, a2) (XI_SP(a2) XiTextInputManager_XiTextInputManager_is_context_active((struct o_101c68f0_0 *)(uintptr_t)(a0), (a1)))
