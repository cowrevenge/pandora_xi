/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10141b80 */
#define XI_TYPED
#include "zone_is_monstrosity_lobby_10141b80.h"

uint32_t zone_is_monstrosity_lobby(void)
{
    uintptr_t eax;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_10141b98;
    }
    eax = g_104dfd98;
    if (((struct o_10014220_v6 *)eax)->f_3c350_4 != 0x11du)
    {
        goto L_10141b98;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10141b98:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}
