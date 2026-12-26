/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074d70 */
#define XI_TYPED
#include "CMoTaskMng_bit_math_routine_10074d70.h"

struct o_10074d70_3 *CMoTaskMng_bit_math_routine(struct o_10074d70_0 *self, uint32_t arg1, uint32_t arg2, struct o_10074d70_3 *in_edx, struct o_10074d70_3 **out_edx)
{
    struct o_10074d70_3 *eax;
    struct o_10074d70_3 *edx;
    struct o_10074d70_3 *t1;
    struct o_10074d70_3 *t2;
    if (self->f_d60 == 0)
    {
        edx = in_edx;
        goto L_10074da4;
    }
L_10074d85:;
    t1 = self->f_d60->f_c;
    t2 = self->f_d60;
    self->f_d60 = t1;
    if (t2->f_18 != arg1)
    {
        edx = t1;
        goto L_10074da0;
    }
    eax = t2;
    edx = t1;
    if (eax->f_1c == arg2)
    {
        goto L_10074da6;
    }
L_10074da0:;
    if (edx != 0)
    {
        goto L_10074d85;
    }
L_10074da4:;
    eax = 0;
L_10074da6:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTaskMng_bit_math_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoTaskMng_bit_math_routine((struct o_10074d70_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10074d70_3 *)(uintptr_t)(a3), (struct o_10074d70_3 **)(uintptr_t)(a4)))
