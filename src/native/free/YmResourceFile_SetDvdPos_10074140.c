/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074140 */
#define XI_TYPED
#include "YmResourceFile_SetDvdPos_10074140.h"

void YmResourceFile_SetDvdPos(struct o_10074140_0 *self, struct o_10074140_2 **arg1, struct o_10074140_2 *arg2, struct o_10074140_2 **out_edx)
{
    struct o_10074140_2 *edx;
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
    *arg1 = edx;
    *out_edx = edx;
    return;
L_1007415b:;
    self->f_4 = edx->f_0;
    edx->f_0 = arg2;
    arg2->f_14 = edx;
    t1 = self->f_4000c + 1u;
    self->f_4000c = t1;
L_10074174:;
    *arg1 = edx;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_SetDvdPos(a0, a1, a2, a3) YmResourceFile_SetDvdPos((struct o_10074140_0 *)(uintptr_t)(a0), (struct o_10074140_2 **)(uintptr_t)(a1), (struct o_10074140_2 *)(uintptr_t)(a2), (struct o_10074140_2 **)(uintptr_t)(a3))
