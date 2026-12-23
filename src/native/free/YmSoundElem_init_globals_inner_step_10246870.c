/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10246870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_init_globals_inner_step_10246870.h"
#include "game_set_member_indirect_1024c200.h"

void YmSoundElem_init_globals_inner_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (game_set_member_indirect(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106690b0u))), ecx), 0u);
    return;
}
