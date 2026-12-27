/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063b50 */
#define XI_TYPED
#include "YmSpline_CalcTable_10063b50.h"

struct o_10063b50_r *YmSpline_CalcTable(struct o_10063b50_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = xi_divs((uint32_t)arg1, (uint32_t)self->f_0);
    t2 = xi_mods((uint32_t)arg1, (uint32_t)self->f_0);
    *out_edx = t2;
    return (struct o_10063b50_r *)(&self->a_10[(int32_t)t2]);
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpline_CalcTable(a0, a1, a2) ((uint32_t)(uintptr_t)YmSpline_CalcTable((struct o_10063b50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
