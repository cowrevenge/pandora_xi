/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_do_game_get_member_indirect_b_shared_step_a_101e1d00.h"

uint32_t YkWndCombine_do_game_get_member_indirect_b_shared_step_a(unsigned char *self)
{
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    uint32_t count = 0u;

    while (count < 10u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, addr) + (0)) == 0u)
        {
            return addr;
        }

        ++count;
        addr += 0x24u;
    }

    return 0u;
    return 0u;
}
