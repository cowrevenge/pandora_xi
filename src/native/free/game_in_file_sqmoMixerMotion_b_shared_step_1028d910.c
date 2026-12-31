/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028d910 */
#define XI_TYPED
#include "game_in_file_sqmoMixerMotion_b_shared_step_1028d910.h"

uintptr_t game_in_file_sqmoMixerMotion_b_shared_step(void *self, uintptr_t in_edx, uintptr_t arg_0x4, uint32_t arg_0x8)
{
    XI_ENTER
    uint32_t t1;
    struct o_10028cd0_v254 *t2;
    t1 = arg_0x8;
    arg_0x8 = t1;
    t2 = ((struct o_10028cd0_v254 *)arg_0x4);
    arg_0x4 = (uintptr_t)t2;
    return XI_CALL_AT(0, (uintptr_t)t2->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)self, (uintptr_t)in_edx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoMixerMotion_b_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) game_in_file_sqmoMixerMotion_b_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4))))
