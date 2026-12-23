/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c68f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputManager_XiTextInputManager_is_context_active_101c68f0.h"

void XiTextInputManager_XiTextInputManager_is_context_active(struct XiTextInputManager *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((self->m_inputOn) != 0u)
    {
        if (((uint32_t)(uintptr_t)self->m_currentContext) != 0u)
        {
            eax = ((uint32_t)(uintptr_t)self->m_currentContext);
            t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (1688));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (1692))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t1), 0u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t1));
        }
    }
    return;
}
