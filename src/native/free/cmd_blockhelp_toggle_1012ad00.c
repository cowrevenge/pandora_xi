/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ad00 */
#define XI_TYPED
#include "cmd_blockhelp_toggle_1012ad00.h"

void cmd_blockhelp_toggle(uint32_t arg1)
{
    uint32_t eax;
    if (((int32_t)arg1) >= 0)
    {
        eax = (arg1 & 0xffffff00u) | (arg1 != 0u);
    }
    else
    {
        eax = (arg1 & 0xffffff00u) | (((struct o_10578175 *)((unsigned char *)&g_10578174.f_0_4 + 1))->f_0_1 == 0u);
    }
    ((struct o_10578175 *)((unsigned char *)&g_10578174.f_0_4 + 1))->f_0_1 = (uint8_t)((uint8_t)eax);
    if (((uint8_t)eax) != 0u)
    {
        g_10578174.f_0_1 = (uint8_t)0u;
    }
    return;
}
