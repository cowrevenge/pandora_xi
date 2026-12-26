/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037320 */
#define XI_TYPED
#include "YmMusicServer_IsReading_10037320.h"

uint32_t YmMusicServer_IsReading(void)
{
    uint32_t v = g_10463944;
    g_10463908.f_1_1 = (uint8_t)1u;
    if (v == 0u)
    {
        return 0u;
    }
    uint32_t other = g_10463940;
    return (v & 0xFFFFFF00u) | ((uint32_t)(v != other));
    return 0u;
}
