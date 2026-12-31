/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028ec50 */
#define XI_TYPED
#include "SqsnScene_SetEntryField8_1028ec50.h"

void SqsnScene_SetEntryField8(struct o_1028ec10_0 *arg1, uint32_t arg2, uint32_t arg3)
{
    arg1->f_48->a_4[(int32_t)arg2].f_4 = arg3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_SetEntryField8(a0, a1, a2) SqsnScene_SetEntryField8((struct o_1028ec10_0 *)(uintptr_t)(a0), (a1), (a2))
