/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028d910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmoMixerMotion_b_shared_step_1028d910.h"

void game_in_file_sqmoMixerMotion_b_shared_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    t1 = arg_0x8;
    arg_0x8 = (uint32_t)(t1);
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (20))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_edx)); return;
    return;
}
