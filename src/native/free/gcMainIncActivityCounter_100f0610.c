/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0610 */
#define XI_TYPED
#include "gcMainIncActivityCounter_100f0610.h"

uint32_t gcMainIncActivityCounter(void)
{
    uintptr_t obj = g_104df770;
    if (obj == 0)
    {
        return 0u;
    }
    uintptr_t count_addr = obj + 0x136A4u;
    uint32_t count = *((uint32_t *)count_addr);
    *((uint32_t *)count_addr) = (uint32_t)(count + 1u);
    return ((uint32_t)obj & 0xFFFFFF00u) | 1u;
    return 0u;
}
