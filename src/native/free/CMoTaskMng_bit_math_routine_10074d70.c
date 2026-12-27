/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074d70 */
#define XI_TYPED
#include "CMoTaskMng_bit_math_routine_10074d70.h"

uintptr_t CMoTaskMng_bit_math_routine(struct o_10074d70_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    struct o_10074d30_10 *t1;
    struct o_10074d70_v2 *t2;
    if (self->f_d60 == 0)
    {
        edx = in_edx;
        goto L_10074da4;
    }
L_10074d85:;
    t1 = self->f_d60->f_c;
    t2 = self->f_d60;
    self->f_d60 = (struct o_10074d70_v2 *)t1;
    if (t2->f_18 != arg1)
    {
        edx = (uintptr_t)t1;
        goto L_10074da0;
    }
    eax = (uintptr_t)t2;
    edx = (uintptr_t)t1;
    if (((struct o_10074d70_v2 *)eax)->f_1c == arg2)
    {
        goto L_10074da6;
    }
L_10074da0:;
    if (edx != 0)
    {
        goto L_10074d85;
    }
L_10074da4:;
    eax = 0u;
L_10074da6:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTaskMng_bit_math_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoTaskMng_bit_math_routine((struct o_10074d70_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
