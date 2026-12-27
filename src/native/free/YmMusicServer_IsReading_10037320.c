/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037320 */
#define XI_TYPED
#include "YmMusicServer_IsReading_10037320.h"

uint32_t YmMusicServer_IsReading(void)
{
    uintptr_t v = g_10463944;
    ((struct o_10463909 *)((unsigned char *)&g_10463908.f_0_4 + 1))->f_0_1 = (uint8_t)1u;
    if (v == 0)
    {
        return 0u;
    }
    uintptr_t other = g_10463940;
    return ((uint32_t)v & 0xFFFFFF00u) | ((uint32_t)(v != other));
    return 0u;
}
