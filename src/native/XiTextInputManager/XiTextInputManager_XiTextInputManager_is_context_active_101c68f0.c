/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c68f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager_XiTextInputManager_is_context_active_101c68f0.h"

void XiTextInputManager_XiTextInputManager_is_context_active(struct XiTextInputManager *self, uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    if ((self->m_inputOn) != 0u)
    {
        if (((uint32_t)(uintptr_t)self->m_currentContext) != 0u)
        {
            eax = ((uint32_t)(uintptr_t)self->m_currentContext);
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (1688));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (1692))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1));
        }
    }
    return;
}
