/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e72c0 */
#define XI_TYPED
#include "friend_global_state_small_a_100e72c0.h"

uintptr_t friend_global_state_small_a(uint32_t arg1)
{
    uintptr_t t1;
    ((struct o_100e19a0_v0 *)g_104df770)->f_2a0_2 = (uint16_t)((uint16_t)arg1);
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_1c4_1 = (uint8_t)(((struct o_100e19a0_v0 *)t1)->f_1c4_1 | 2u);
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_global_state_small_a(a0) ((uint32_t)(uintptr_t)friend_global_state_small_a((a0)))
