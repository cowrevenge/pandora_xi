/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014bbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JobPointCategoryMenuSubA_global_state_small_1014bbd0.h"

void JobPointCategoryMenuSubA_global_state_small(uint32_t in_eax, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x10578440u)) == 0u) goto L_1014bbdf;
    ecx = (XI_GLOBAL(uint32_t, 0x10578440u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return;
L_1014bbdf: ;
    return;
}
