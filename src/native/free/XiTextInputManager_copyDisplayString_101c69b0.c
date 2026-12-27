/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c69b0 */
#define XI_TYPED
#include "XiTextInputManager_copyDisplayString_101c69b0.h"

void XiTextInputManager_copyDisplayString(struct o_101c69b0_0 *self, uint32_t in_edx)
{
    XI_CALL((uintptr_t)self->f_c->f_0->f_10, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self->f_c->f_0, (uintptr_t)self->f_c, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_copyDisplayString(a0, a1) XiTextInputManager_copyDisplayString((struct o_101c69b0_0 *)(uintptr_t)(a0), (a1))
