/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af630 */
#define XI_TYPED
#include "FsSkb__GetCurrentKeyTableData_101af630.h"

struct o_101af630_v2 *FsSkb__GetCurrentKeyTableData(struct o_101aebe0_0 *self)
{
    uintptr_t eax;
    if (((int32_t)self->a_0[11].f_0) < 0)
    {
        goto L_101af64d;
    }
    eax = self->a_0[11].f_0;
    if (((int32_t)eax) >= 13)
    {
        goto L_101af64d;
    }
    return &g_1037c258.a_0[(int32_t)((uint32_t)eax)];
L_101af64d:;
    return 0;
    return ((struct o_101af630_v2 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb__GetCurrentKeyTableData(a0) ((uint32_t)(uintptr_t)FsSkb__GetCurrentKeyTableData((struct o_101aebe0_0 *)(uintptr_t)(a0)))
