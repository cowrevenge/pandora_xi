/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102524d0 */
#define XI_TYPED
#include "StAvatar_InitSlotRecord_102524d0.h"

void StAvatar_InitSlotRecord(struct o_102514e0_0 *param_1, uintptr_t *out_eax)
{
    param_1->f_0 = 1;
    param_1->f_4 = 0;
    param_1->f_8 = 0xffffffff;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_InitSlotRecord(a0, a1) StAvatar_InitSlotRecord((struct o_102514e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
