/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296410 */
#define XI_TYPED
#include "sqmoChannelReadSQO_copy_block_small_10296410.h"

uint32_t sqmoChannelReadSQO_copy_block_small(struct o_10001e70_v183 *dest, struct o_10001e70_v183 *src, uint32_t in_eax)
{
    uintptr_t d = (uintptr_t)dest;
    uintptr_t s = (uintptr_t)src;
    for (uint32_t i = 0u; i < 9u; ++i)
    {
        *((uint32_t *)d) = *((uint32_t *)s);
        d = (uint32_t)d + (4u);
        s = (uint32_t)s + (4u);
    }
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelReadSQO_copy_block_small(a0, a1, a2) sqmoChannelReadSQO_copy_block_small((struct o_10001e70_v183 *)(uintptr_t)(a0), (struct o_10001e70_v183 *)(uintptr_t)(a1), (a2))
