/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7310 */
#define XI_TYPED
#include "game_call_helper_indirect_f_inner_step_100e7310.h"

void game_call_helper_indirect_f_inner_step(uint32_t arg1, uint32_t arg2)
{
    uintptr_t t1;
    t1 = g_104df770;
    ((struct o_100e19a0_v0 *)t1)->f_29a_1 = (uint8_t)((uint8_t)arg1);
    ((struct o_100e19a0_v0 *)g_104df770)->f_39a = (uint8_t)((uint8_t)arg2);
    ((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1 = (uint8_t)(((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1 | 8u);
    return;
}
