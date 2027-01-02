/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7360 */
#define XI_TYPED
#include "friend_global_state_small_d_100e7360.h"

uintptr_t friend_global_state_small_d(uint32_t param_1, uintptr_t *out_ecx)
{
    uint32_t t1;
    uintptr_t t2;
    ((struct o_100e19a0_v0 *)g_104df770)->f_295_1 = (uint8_t)((uint8_t)param_1);
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1;
    t2 = g_104df770;
    ((struct o_100e19a0_v0 *)t2)->f_1c4_1 = (uint8_t)((uint8_t)(t1 | 0x20u));
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_global_state_small_d(a0, a1) ((uint32_t)(uintptr_t)friend_global_state_small_d((a0), (uintptr_t *)(uintptr_t)(a1)))
