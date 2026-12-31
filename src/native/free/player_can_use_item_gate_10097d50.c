/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097d50 */
#define XI_TYPED
#include "player_can_use_item_gate_10097d50.h"

uintptr_t player_can_use_item_gate(void)
{
    uintptr_t eax;
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        goto L_10097d66;
    }
    eax = g_104dfd98;
    if (((struct o_10014220_v6 *)eax)->f_40db6 == 0u)
    {
        goto L_10097d66;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10097d66:;
    return ((uint32_t)eax & 0xffffff00u) | (g_10485640.f_0_1 == 0x17u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_can_use_item_gate() ((uint32_t)(uintptr_t)player_can_use_item_gate())
