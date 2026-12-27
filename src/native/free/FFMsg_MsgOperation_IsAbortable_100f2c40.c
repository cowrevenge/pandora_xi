/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f2c40 */
#define XI_TYPED
#include "FFMsg_MsgOperation_IsAbortable_100f2c40.h"

uintptr_t FFMsg_MsgOperation_IsAbortable(struct o_100f2c40_0 *self, uintptr_t in_eax, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    if (self->f_1058 == 0u)
    {
        eax = in_eax;
        goto L_100f2c72;
    }
    if (self->f_105c == 0)
    {
        eax = self->f_105c;
        goto L_100f2c72;
    }
    eax = self->f_105c;
    if (((uintptr_t *)eax)[self->f_105a] == 0)
    {
        eax = ((uintptr_t *)eax)[self->f_105a];
        goto L_100f2c72;
    }
    eax = ((uintptr_t *)eax)[self->f_105a];
    edx = self->f_105a;
    *out_eax = eax;
    t1 = XI_CALL_AT(0, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)self, (uintptr_t)3u);
    return ((uint32_t)t1 & 0xffffff00u) | (t1 == 0);
L_100f2c72:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation_IsAbortable(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FFMsg_MsgOperation_IsAbortable((struct o_100f2c40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
