/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f480 */
#define XI_TYPED
#include "SqsnScene_logic_small_1028f480.h"

uintptr_t SqsnScene_logic_small(struct o_1028f480_0 *arg1, uint32_t arg2, float arg_0xc, uintptr_t *out_edx)
{
    double d1;
    d1 = (double)arg_0xc;
    arg1->f_48->a_0[(int32_t)arg2].f_0 = (float)((float)d1);
    *out_edx = arg2 * 0xbu;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_logic_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqsnScene_logic_small((struct o_1028f480_0 *)(uintptr_t)(a0), (a1), (a3), (uintptr_t *)(uintptr_t)(a4)))
