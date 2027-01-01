/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251980 */
#define XI_TYPED
#include "StAvatar_IsFlag20_10251980.h"

void StAvatar_IsFlag20(struct o_101e9ec0_v11 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_4 & 0x20)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_IsFlag20(a0, a1) StAvatar_IsFlag20((struct o_101e9ec0_v11 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
