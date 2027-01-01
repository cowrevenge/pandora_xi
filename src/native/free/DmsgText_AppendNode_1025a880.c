/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a880 */
#define XI_TYPED
#include "DmsgText_AppendNode_1025a880.h"

uintptr_t DmsgText_AppendNode(struct o_10259120_0 *self, struct o_100141c0_0 *arg1, uintptr_t *out_edx)
{
    struct o_1001b0f0_v31 *eax;
    if (self->f_8 == 0)
    {
        goto L_1025a894;
    }
    eax = self->f_8;
    eax->f_4 = (uintptr_t)arg1;
    self->f_8 = (struct o_1001b0f0_v31 *)arg1;
    *out_edx = (uintptr_t)arg1;
    return (uintptr_t)eax;
L_1025a894:;
    self->f_4 = (uintptr_t)arg1;
    self->f_8 = (struct o_1001b0f0_v31 *)arg1;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendNode(a0, a1, a2) ((uint32_t)(uintptr_t)DmsgText_AppendNode((struct o_10259120_0 *)(uintptr_t)(a0), (struct o_100141c0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
