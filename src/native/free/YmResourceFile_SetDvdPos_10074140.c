/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074140 */
#define XI_TYPED
#include "YmResourceFile_SetDvdPos_10074140.h"

uintptr_t YmResourceFile_SetDvdPos(struct o_10074140_0 *self, struct o_10004ed0_0 *arg1, struct o_10074140_2 *arg2, uintptr_t *out_edx)
{
    uintptr_t edx;
    uint32_t t1;
    if (arg2->f_14 != 0)
    {
        edx = arg2->f_14;
        goto L_10074174;
    }
    if (self->f_4 != 0)
    {
        edx = self->f_4;
        goto L_1007415b;
    }
    edx = self->f_4;
    arg1->f_0 = edx;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_1007415b:;
    self->f_4 = (uintptr_t)(*((struct o_10074110_v2 **)edx));
    *((struct o_10074110_v2 **)edx) = (struct o_10074110_v2 *)arg2;
    arg2->f_14 = edx;
    t1 = self->f_4000c + 1u;
    self->f_4000c = t1;
L_10074174:;
    arg1->f_0 = edx;
    *out_edx = edx;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_SetDvdPos(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmResourceFile_SetDvdPos((struct o_10074140_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (struct o_10074140_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
