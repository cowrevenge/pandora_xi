/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e61a0 */
#define XI_TYPED
#include "gcZoneProc_inner_step_100e61a0.h"

uint32_t gcZoneProc_inner_step(void)
{
    uint32_t eax;
    if (g_104dfd98 != 0)
    {
        eax = ((uint32_t)g_104dfd98 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint32_t)g_104dfd98 & 0xffffff00u) | 1u;
        *(uint8_t *)XI_NARROW((uintptr_t)0x2cf53u) = (uint8_t)0u;
    }
    return eax;
}
