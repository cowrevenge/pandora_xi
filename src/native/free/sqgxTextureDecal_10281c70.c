/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281c70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxTextureDecal_10281c70.h"

uintptr_t sqgxTextureDecal(uint32_t param_1)
{
    uintptr_t t1;
    t1 = g_1099d200;
    *(uintptr_t *)((unsigned char *)t1 + XI_BY(0x8c0, 0x91c) + ((int32_t)(((struct o_1024d2e0_v104 *)t1)->f_b18)) * XI_BY(4, 8)) = param_1;
    g_109a2618 = 1u;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureDecal(a0) ((uint32_t)(uintptr_t)sqgxTextureDecal((a0)))
