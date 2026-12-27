/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "player_get_sub_job_level_inner_step_100f9880.h"

uint32_t player_get_sub_job_level_inner_step(uint32_t arg1)
{
uint32_t ecx;

    if (arg1 != 0u)
    {
        ecx = arg1;
        goto L_100f9892;
    }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100f989b;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_100f9892: ;
    return xi_ld8(XI_PTR(unsigned char *, ecx) + (265282));
L_100f989b: ;
    return 0u;
    return 0u;
}
