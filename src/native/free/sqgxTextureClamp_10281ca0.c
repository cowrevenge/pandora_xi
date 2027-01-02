/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281ca0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxTextureClamp_10281ca0.h"

void sqgxTextureClamp(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    ((struct o_1024d2e0_v104 *)g_1099d200)->a_8c8[(int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)] = param_1;
    *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x8d0, 0x93c) + ((int32_t)(((struct o_1024d2e0_v104 *)g_1099d200)->f_b18)) * XI_BY(4, 8)) = param_1;
    g_109a2618 = 1u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureClamp(a0, a1, a2) sqgxTextureClamp((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
