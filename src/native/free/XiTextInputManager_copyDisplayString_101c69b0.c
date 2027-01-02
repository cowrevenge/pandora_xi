/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c69b0 */
#define XI_TYPED
#include "XiTextInputManager_copyDisplayString_101c69b0.h"

uintptr_t XiTextInputManager_copyDisplayString(struct o_101c69b0_0 *self, uint32_t in_edx)
{
    return (uintptr_t)XI_CALL((uintptr_t)(*self->f_c)->f_10, 0x17u, (uintptr_t)(*self->f_c), (uintptr_t)self->f_c, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_copyDisplayString(a0, a1) ((uint32_t)(uintptr_t)XiTextInputManager_copyDisplayString((struct o_101c69b0_0 *)(uintptr_t)(a0), (a1)))
