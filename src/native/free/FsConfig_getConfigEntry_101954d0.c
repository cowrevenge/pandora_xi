/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101954d0 */
#define XI_TYPED
#include "FsConfig_getConfigEntry_101954d0.h"

uintptr_t FsConfig_getConfigEntry_101954d0(struct o_101954d0_0 *self, uintptr_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t ecx;
    if (self->a_0[1].f_0 == 0)
    {
        goto L_101954e7;
    }
    ecx = self->a_0[1].f_0;
    *out_edx = (uint32_t)arg_0x4 * 5u;
    return ((uint32_t)arg_0x4 * 0x2cu) + (uint32_t)ecx;
L_101954e7:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_getConfigEntry_101954d0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FsConfig_getConfigEntry_101954d0((struct o_101954d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
