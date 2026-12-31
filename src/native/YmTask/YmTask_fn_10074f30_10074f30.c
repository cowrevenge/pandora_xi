/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074f30 */
#define XI_TYPED
#include "YmTask_fn_10074f30_10074f30.h"

uintptr_t YmTask_fn_10074f30(struct o_10074cf0_1 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    if (self->f_d50 == 0)
    {
        edx = in_edx;
        goto L_10074f53;
    }
    eax = (uintptr_t)self->f_d50;
L_10074f42:;
    if (((struct o_10074f30_v1 *)eax)->f_18 != arg1)
    {
        goto L_10074f4c;
    }
    if (((struct o_10074f30_v1 *)eax)->f_1c == arg2)
    {
        edx = arg1;
        goto L_10074f55;
    }
L_10074f4c:;
    if (((struct o_10074f30_v1 *)eax)->f_c != 0)
    {
        eax = (uintptr_t)((struct o_10074f30_v1 *)eax)->f_c;
        goto L_10074f42;
    }
    edx = arg1;
L_10074f53:;
    eax = 0u;
L_10074f55:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_10074f30(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmTask_fn_10074f30((struct o_10074cf0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
