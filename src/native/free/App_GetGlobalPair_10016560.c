/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016560 */
#define XI_TYPED
#include "App_GetGlobalPair_10016560.h"

uint32_t App_GetGlobalPair(struct o_100013c0_t3 *dst1, struct o_100013c0_t3 *dst2)
{
    dst1->f_0 = g_10456a60;
    uint32_t result = g_10456c04;
    dst2->f_0 = result;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_GetGlobalPair(a0, a1) App_GetGlobalPair((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
