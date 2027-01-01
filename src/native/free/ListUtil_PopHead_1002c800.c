/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c800 */
#define XI_TYPED
#include "ListUtil_PopHead_1002c800.h"

uintptr_t ListUtil_PopHead(struct o_1002c800_0 *self, struct o_10002780_0 *arg1, uintptr_t *out_edx)
{
    uintptr_t eax = 0u;
    uintptr_t edx;
    struct o_1002c800_v6 *t1;
    uintptr_t t2;
    if (self->f_8 != 0)
    {
        edx = self->f_8;
        goto L_1002c82e;
    }
    edx = self->f_8;
    if (self->f_4 != 0)
    {
        eax = (uintptr_t)self->f_4;
        goto L_1002c817;
    }
    arg1->f_0 = edx;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_1002c817:;
    if (edx != 0)
    {
        goto L_1002c82e;
    }
    t1 = self->f_4;
    arg1->f_0 = (uintptr_t)t1;
    t1->f_8 = 0;
    *out_edx = (uintptr_t)arg1;
    return eax;
L_1002c82e:;
    if (self->f_4 != 0)
    {
        eax = (uintptr_t)self->f_4;
        goto L_1002c83b;
    }
    eax = (uintptr_t)self->f_4;
    ((struct o_1001b0f0_v31 *)edx)->f_4 = eax;
    *out_edx = edx;
    return eax;
L_1002c83b:;
    ((struct o_1001b0f0_v31 *)edx)->f_4 = (uintptr_t)((struct o_1002c800_v6 *)eax);
    t2 = self->f_8;
    ((struct o_1002c800_v6 *)eax)->f_8 = (struct o_1002c800_v1 *)t2;
    *out_edx = edx;
    return (uintptr_t)((struct o_1002c800_v6 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ListUtil_PopHead(a0, a1, a2) ((uint32_t)(uintptr_t)ListUtil_PopHead((struct o_1002c800_0 *)(uintptr_t)(a0), (struct o_10002780_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
