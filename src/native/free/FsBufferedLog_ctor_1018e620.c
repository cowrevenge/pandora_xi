/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e620 */
#define XI_TYPED
#include "FsBufferedLog_ctor_1018e620.h"

uint32_t FsBufferedLog_ctor(struct o_1018e620_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t edx;
    if (((int32_t)arg1) < 0)
    {
        edx = in_edx;
        goto L_1018e654;
    }
    if (((int32_t)arg1) >= ((int32_t)self->f_c8))
    {
        edx = self->f_c8;
        goto L_1018e654;
    }
    if (((int16_t)self->a_0[(int32_t)((uint32_t)arg1)]) < 0)
    {
        edx = (uint32_t)((int16_t)self->a_0[(int32_t)((uint32_t)arg1)]);
        goto L_1018e654;
    }
    edx = (uint32_t)((int16_t)self->a_0[(int32_t)((uint32_t)arg1)]);
    if (((int32_t)edx) >= ((int32_t)self->f_d8))
    {
        goto L_1018e654;
    }
    *out_edx = edx;
    return (uint32_t)edx + (uint32_t)self->f_cc;
L_1018e654:;
    *out_edx = edx;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_ctor(a0, a1, a2, a3) FsBufferedLog_ctor((struct o_1018e620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
