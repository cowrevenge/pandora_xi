/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "forward_to_game_get_member_indirect_stub_10181570.h"
#include "game_get_member_indirect_101739b0.h"

uint32_t forward_to_game_get_member_indirect_stub(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
return (uint32_t)(uintptr_t)((game_get_member_indirect((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34330u), &pnx_callee_eax), 0u));
    return 0u;
}
