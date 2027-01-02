/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f240 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqsnScene_SetItemDword28_1028f240.h"

void SqsnScene_SetItemDword28(struct o_1028f240_0 *arg1, uintptr_t arg2, uint32_t arg3)
{
    *(uint32_t *)((unsigned char *)(arg1->f_40) + XI_BY(0x28, 0x34) + ((int32_t)((uint32_t)arg2)) * XI_BY(48, 60)) = arg3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_SetItemDword28(a0, a1, a2) SqsnScene_SetItemDword28((struct o_1028f240_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
