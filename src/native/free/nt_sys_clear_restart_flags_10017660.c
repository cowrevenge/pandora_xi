/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017660 */
#define XI_TYPED
#include "nt_sys_clear_restart_flags_10017660.h"

uint32_t nt_sys_clear_restart_flags(void)
{
    uint32_t in_eax = 0u;
    g_10456a50 = (uint8_t)0u;
    g_10456a51 = (uint8_t)0u;
    return in_eax & 0xffffff00u;
}
