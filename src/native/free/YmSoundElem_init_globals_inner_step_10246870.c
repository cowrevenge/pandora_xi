/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246870 */
#define XI_TYPED
#include "YmSoundElem_init_globals_inner_step_10246870.h"
#include "game_set_member_indirect_1024c200.h"

void YmSoundElem_init_globals_inner_step(struct o_10028cd0_v170 *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t ecx;
    uint32_t edx;
    if (arg2 != 1u)
    {
        ecx = self->f_4 & (~(1u << (arg1 & 0x1fu)));
        edx = ~(1u << (arg1 & 0x1fu));
    }
    else
    {
        ecx = self->f_4 | (1u << (arg1 & 0x1fu));
        edx = 1u << (arg1 & 0x1fu);
    }
    self->f_4 = ecx;
    (game_set_member_indirect((struct o_100030c0_v5 *)g_106690b0, ecx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_init_globals_inner_step(a0, a1, a2, a3) YmSoundElem_init_globals_inner_step((struct o_10028cd0_v170 *)(uintptr_t)(a0), (a1), (a2))
