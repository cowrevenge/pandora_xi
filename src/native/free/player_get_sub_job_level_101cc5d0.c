/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc5d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_get_sub_job_level_101cc5d0.h"
#include "player_get_sub_job_level_inner_step_100f9880.h"

uint32_t player_get_sub_job_level(uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_101cc5e8;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    (uint32_t)(uintptr_t)(pnx_sp0 + (0)) = (uint32_t)(uintptr_t)(pnx_sp0 + (0));
    t1 = player_get_sub_job_level_inner_step(eax);
    return (uint8_t)t1;
L_101cc5e8: ;
    return (XI_GLOBAL(uint32_t, 0x10485641u));
    return eax;
}
