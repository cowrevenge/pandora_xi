/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c800 */
#define XI_TYPED
#include "ListUtil_PopHead_1002c800.h"

void ListUtil_PopHead(struct o_1002c800_0 *self, struct o_1002c800_1 *arg1, struct o_1002c800_1 **out_edx)
{
    struct o_1002c800_1 *eax;
    struct o_1002c800_1 *edx;
    struct o_1002c800_1 *t1;
    struct o_1002c800_1 *t2;
    if (self->f_8 != 0)
    {
        edx = self->f_8;
        goto L_1002c82e;
    }
    edx = self->f_8;
    if (self->f_4 != 0)
    {
        eax = self->f_4;
        goto L_1002c817;
    }
    arg1->f_0 = edx;
    *out_edx = edx;
    return;
L_1002c817:;
    if (edx != 0)
    {
        goto L_1002c82e;
    }
    t1 = self->f_4;
    arg1->f_0 = t1;
    t1->f_8 = 0;
    *out_edx = arg1;
    return;
L_1002c82e:;
    if (self->f_4 != 0)
    {
        eax = self->f_4;
        goto L_1002c83b;
    }
    eax = self->f_4;
    edx->f_4 = eax;
    *out_edx = edx;
    return;
L_1002c83b:;
    edx->f_4 = eax;
    t2 = self->f_8;
    eax->f_8 = t2;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ListUtil_PopHead(a0, a1, a2) ListUtil_PopHead((struct o_1002c800_0 *)(uintptr_t)(a0), (struct o_1002c800_1 *)(uintptr_t)(a1), (struct o_1002c800_1 **)(uintptr_t)(a2))
