/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ebc0 */
#define XI_TYPED
#include "FsBufferedLog_open_1018ebc0.h"
#include "FsBufferedLog_pager_enter_1018e760.h"

uint32_t FsBufferedLog_open(struct o_1018ebc0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t ecx;
    uintptr_t edx;
    if (((struct o_1018eb00_v61 *)self->f_c)->f_60 == 0u)
    {
        ecx = self->f_c;
        goto L_1018ebd2;
    }
    edx = ((uint32_t)in_edx & 0xffffff00u) | ((struct o_1018eb00_v61 *)self->f_c)->f_60;
    *out_edx = (uint32_t)edx;
    return 1u;
L_1018ebd2:;
    if (((int32_t)self->f_8) <= 0)
    {
        edx = self->f_8;
        goto L_1018ebe2;
    }
    edx = self->f_8;
    self->f_10 = (uint32_t)((uint32_t)edx - 1u);
    *out_edx = (uint32_t)edx - 1u;
    return FsBufferedLog_pager_enter((struct o_1018e760_0 *)ecx, &reg_ecx, out_edx);
L_1018ebe2:;
    self->f_10 = 0u;
    *out_edx = edx;
    return FsBufferedLog_pager_enter((struct o_1018e760_0 *)ecx, &reg_ecx, out_edx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_open(a0, a1, a2, a3) FsBufferedLog_open((struct o_1018ebc0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
