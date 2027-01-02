/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281b80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxTextureGetSize_10281b80.h"

void sqgxTextureGetSize(uintptr_t param_1, struct o_100013c0_t3 *param_2, struct o_100013c0_t3 *param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_edx = (uintptr_t)param_2;
    param_2->f_0 = (uint32_t)(*(uintptr_t *)(r_1099d608 + XI_BY(0x14, 0x1c) + ((int32_t)((uint32_t)((uint32_t)param_1 * 10))) * XI_BY(4, 8)));
    param_3->f_0 = (uint32_t)(*(uintptr_t *)(r_1099d608 + XI_BY(0x18, 0x24) + ((int32_t)((uint32_t)((uint32_t)param_1 * 10))) * XI_BY(4, 8)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureGetSize(a0, a1, a2, a3, a4) sqgxTextureGetSize((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
