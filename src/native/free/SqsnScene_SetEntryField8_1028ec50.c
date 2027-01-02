/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ec50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqsnScene_SetEntryField8_1028ec50.h"

uintptr_t SqsnScene_SetEntryField8(struct o_102789b0_3 *arg1, uint32_t arg2, uintptr_t arg3)
{
    *(uintptr_t *)((unsigned char *)(arg1->f_48) + 8 + ((int32_t)arg2) * XI_BY(44, 56)) = arg3;
    return arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_SetEntryField8(a0, a1, a2) ((uint32_t)(uintptr_t)SqsnScene_SetEntryField8((struct o_102789b0_3 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))
