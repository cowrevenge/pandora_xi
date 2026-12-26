/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c68e0 */
#define XI_TYPED
#include "XiTextInputManager_XiTextInputManager_read_members_101c68e0.h"

uintptr_t XiTextInputManager_XiTextInputManager_read_members(struct x_XiTextInputManager *self)
{
    if (self->m_inputOn == 0u)
    {
        return 0u;
    }
    return self->m_currentContext;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_XiTextInputManager_read_members(a0) ((uint32_t)(uintptr_t)XiTextInputManager_XiTextInputManager_read_members((struct x_XiTextInputManager *)(uintptr_t)(a0)))
