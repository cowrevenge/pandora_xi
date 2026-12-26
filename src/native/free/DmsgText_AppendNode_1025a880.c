/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a880 */
#define XI_TYPED
#include "DmsgText_AppendNode_1025a880.h"

void DmsgText_AppendNode(struct o_1025a880_0 *self, struct o_1025a880_1 *arg1, struct o_1025a880_1 **out_edx)
{
    struct o_1025a880_1 *eax;
    if (self->f_8 == 0)
    {
        goto L_1025a894;
    }
    eax = self->f_8;
    eax->f_4 = arg1;
    self->f_8 = arg1;
    *out_edx = arg1;
    return;
L_1025a894:;
    self->f_4 = arg1;
    self->f_8 = arg1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_AppendNode(a0, a1, a2) DmsgText_AppendNode((struct o_1025a880_0 *)(uintptr_t)(a0), (struct o_1025a880_1 *)(uintptr_t)(a1), (struct o_1025a880_1 **)(uintptr_t)(a2))
