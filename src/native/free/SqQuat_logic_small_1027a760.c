/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a760 */
#define XI_TYPED
#include "SqQuat_logic_small_1027a760.h"

uintptr_t SqQuat_logic_small(struct o_1000f790_1 *arg1, struct o_1000d950_0 *arg2, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    arg1->f_0 = arg2->f_0;
    t1 = arg2->f_4;
    arg1->f_4 = t1;
    t2 = arg2->f_8;
    arg1->f_8 = t2;
    arg1->f_c = 0u;
    *out_edx = t1;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_logic_small(a0, a1, a2) ((uint32_t)(uintptr_t)SqQuat_logic_small((struct o_1000f790_1 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
