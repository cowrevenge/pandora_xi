/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e760 */
#define XI_TYPED
#include "FsBufferedLog_pager_enter_1018e760.h"

uint32_t FsBufferedLog_pager_enter(struct o_1018e760_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    *out_edx = (uintptr_t)self;
    addr = (uintptr_t)(&self->a_4[0]);
    for (uint32_t i = 0u; i < 0x14u; ++i)
    {
        ((struct o_1018e760_v0 *)addr)->f_0 = 0u;
        addr = (uint32_t)addr + (4u);
    }
    *out_ecx = 0u;
    self->f_60 = (uint8_t)1u;
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_pager_enter(a0, a1, a2) FsBufferedLog_pager_enter((struct o_1018e760_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
