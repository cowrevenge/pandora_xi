/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c68e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager_XiTextInputManager_read_members_101c68e0.h"

uint32_t XiTextInputManager_XiTextInputManager_read_members(struct XiTextInputManager *self)
{
if ((self->m_inputOn) == 0u)
    {
        return 0u;
    }

    return (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(uintptr_t)(self->m_currentContext)));
    return 0u;
}
