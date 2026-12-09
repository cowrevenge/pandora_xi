/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_init_globals_inner_step_10246870.h"
#include "game_set_member_indirect_1024c200.h"

void YmSoundElem_init_globals_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg2 != 1u)
    {
        ecx = xi_ld32(self + (4)) & ~(1u << (arg1 & 0x1fu));
        edx = ~(1u << (arg1 & 0x1fu));
    }
    else
    {
        ecx = xi_ld32(self + (4)) | 1u << (arg1 & 0x1fu);
        edx = 1u << (arg1 & 0x1fu);
    }
    xi_st32(self + (4), (uint32_t)(ecx));
    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
    game_set_member_indirect((XI_GLOBAL(uint32_t, 0x106690b0u)), ecx);
    return;
}
