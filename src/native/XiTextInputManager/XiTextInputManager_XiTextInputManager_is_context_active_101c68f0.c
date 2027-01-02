/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c68f0 */
#define XI_TYPED
#include "XiTextInputManager_XiTextInputManager_is_context_active_101c68f0.h"

uintptr_t XiTextInputManager_XiTextInputManager_is_context_active(struct o_101c68f0_0 *self, uint32_t arg1)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t in_eax = 0u;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_8 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | self->f_8;
    }
    else
    {
        if (self->f_4 == 0)
        {
            eax = (uintptr_t)self->f_4;
        }
        else
        {
            eax = (uintptr_t)self->f_4;
            t1 = ((struct o_101c68f0_v1 *)eax)->f_698;
            reg_eax = (uintptr_t)((struct o_101c68f0_v1 *)eax);
            t2 = XI_CALL_AT(0, (uintptr_t)((struct o_101c68f0_v1 *)eax)->f_69c, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 3u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)t1);
            eax = t2;
        }
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_XiTextInputManager_is_context_active(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) XiTextInputManager_XiTextInputManager_is_context_active((struct o_101c68f0_0 *)(uintptr_t)(a0), (a1))))
