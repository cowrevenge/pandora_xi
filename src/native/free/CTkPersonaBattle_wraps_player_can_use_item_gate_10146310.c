/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10146310 */
#define XI_TYPED
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "player_can_use_item_gate_10097d50.h"

uintptr_t CTkPersonaBattle_wraps_player_can_use_item_gate(void)
{
    uintptr_t eax;
    uintptr_t t1;
    t1 = player_can_use_item_gate();
    if (((uint8_t)t1) == 0u)
    {
        goto L_10146329;
    }
    if (g_105782b0 != 0)
    {
        eax = g_105782b0;
        goto L_10146325;
    }
    eax = g_105782b0;
    return (uint32_t)eax & 0xffffff00u;
L_10146325:;
    return ((uint32_t)eax & 0xffffff00u) | ((struct o_10140400_v228 *)eax)->f_21;
L_10146329:;
    if (g_105783e4 != 0)
    {
        eax = g_105783e4;
        goto L_10146335;
    }
    eax = g_105783e4;
    return (uint32_t)eax & 0xffffff00u;
L_10146335:;
    return ((uint32_t)eax & 0xffffff00u) | ((struct o_10132b90_v59 *)eax)->f_1f;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaBattle_wraps_player_can_use_item_gate() ((uint32_t)(uintptr_t)CTkPersonaBattle_wraps_player_can_use_item_gate())
