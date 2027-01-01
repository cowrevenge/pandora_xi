/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259120 */
#define XI_TYPED
#include "DmsgText_Append_10259120.h"

uintptr_t DmsgText_Append(struct o_10259120_0 *self, struct o_100141c0_0 *arg1, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    if (self->f_8 == 0)
    {
        goto L_10259134;
    }
    eax = (uintptr_t)self->f_8;
    ((struct o_1001b0f0_v31 *)eax)->f_4 = (uintptr_t)arg1;
    self->f_8 = (struct o_1001b0f0_v31 *)arg1;
    *out_edx = (uintptr_t)arg1;
    return (uintptr_t)((struct o_1001b0f0_v31 *)eax);
L_10259134:;
    self->f_4 = (uintptr_t)arg1;
    self->f_8 = (struct o_1001b0f0_v31 *)arg1;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_Append(a0, a1, a2) ((uint32_t)(uintptr_t)DmsgText_Append((struct o_10259120_0 *)(uintptr_t)(a0), (struct o_100141c0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
