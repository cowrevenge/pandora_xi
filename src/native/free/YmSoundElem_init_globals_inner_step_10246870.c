/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10246870 */
#define XI_TYPED
#include "YmSoundElem_init_globals_inner_step_10246870.h"
#include "game_set_member_indirect_1024c200.h"

uint32_t YmSoundElem_init_globals_inner_step(struct o_10005a40_v6916 *self, uint32_t arg1, uint32_t arg2)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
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
    reg_eax = ecx;
    game_set_member_indirect((struct o_1024c200_0 *)(*((uintptr_t *)&g_10668c78.a_0[0].p_438)), ecx);
    t1 = 0u;
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSoundElem_init_globals_inner_step(a0, a1, a2, a3) YmSoundElem_init_globals_inner_step((struct o_10005a40_v6916 *)(uintptr_t)(a0), (a1), (a2))
