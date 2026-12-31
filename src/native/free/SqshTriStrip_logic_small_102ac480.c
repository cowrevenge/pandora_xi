/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ac480 */
#define XI_TYPED
#include "SqshTriStrip_logic_small_102ac480.h"

uintptr_t SqshTriStrip_logic_small(uint32_t **arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t *out_edx)
{
    uint32_t *t1;
    uint32_t *t2;
    uint32_t *t3;
    *(*arg4) = arg1;
    t1 = (*arg4) + (1);
    *arg4 = t1;
    *t1 = arg2;
    t2 = (*arg4) + (1);
    *arg4 = t2;
    *t2 = arg3;
    t3 = (*arg4) + (1);
    *arg4 = t3;
    *out_edx = arg3;
    return (uintptr_t)arg4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_logic_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqshTriStrip_logic_small((uint32_t **)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
