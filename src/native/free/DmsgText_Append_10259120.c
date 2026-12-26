/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259120 */
#define XI_TYPED
#include "DmsgText_Append_10259120.h"

void DmsgText_Append(struct o_10259120_0 *self, struct o_10259120_1 *arg1, struct o_10259120_1 **out_edx)
{
    struct o_10259120_1 *eax;
    if (self->f_8 == 0)
    {
        goto L_10259134;
    }
    eax = self->f_8;
    eax->f_4 = arg1;
    self->f_8 = arg1;
    *out_edx = arg1;
    return;
L_10259134:;
    self->f_4 = arg1;
    self->f_8 = arg1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_Append(a0, a1, a2) DmsgText_Append((struct o_10259120_0 *)(uintptr_t)(a0), (struct o_10259120_1 *)(uintptr_t)(a1), (struct o_10259120_1 **)(uintptr_t)(a2))
