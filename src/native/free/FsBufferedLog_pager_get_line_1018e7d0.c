/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e7d0 */
#define XI_TYPED
#include "FsBufferedLog_pager_get_line_1018e7d0.h"
#include "FsBufferedLog_ctor_1018e620.h"

uintptr_t FsBufferedLog_pager_get_line(struct o_1018e7d0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    struct o_1018e780_v5 *ecx;
    uintptr_t t1;
    uintptr_t t2;
    if (self->a_4[(int32_t)((uint32_t)arg1)] == 0)
    {
        goto L_1018e7e9;
    }
    ecx = self->a_4[(int32_t)((uint32_t)arg1)];
    *out_edx = arg2;
    t1 = FsBufferedLog_ctor((struct o_1018e620_0 *)ecx, arg2, (*out_edx), out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
L_1018e7e9:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsBufferedLog_pager_get_line(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FsBufferedLog_pager_get_line((struct o_1018e7d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
