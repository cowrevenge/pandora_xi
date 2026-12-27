/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_get_sub_job_level_101cc5d0.h"
#include "player_get_sub_job_level_inner_step_100f9880.h"

uint32_t player_get_sub_job_level(uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_101cc5e8;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = player_get_sub_job_level_inner_step(eax);
    return (uint8_t)t1;
L_101cc5e8: ;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint8_t, 0x10485641u)));
    return eax;
}
