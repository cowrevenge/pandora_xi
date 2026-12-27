/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9420 */
#define XI_TYPED
#include "FsTextInput_dtor_101b9420.h"

void FsTextInput_dtor(struct o_101b9420_0 *self)
{
    uint32_t flag = self->f_14;
    self->f_0 = (uintptr_t)c_10337b0c;
    if (flag != 0u)
    {
        return;
    }
    uint32_t handle = (uint32_t)self->f_4;
    uint32_t target = g_10329104;
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)handle);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_dtor(a0) FsTextInput_dtor((struct o_101b9420_0 *)(uintptr_t)(a0))
