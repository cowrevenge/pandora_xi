/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10179340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_logic_small_a_10179340.h"

void KO_logic_small_a(unsigned char *self, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if (xi_ld32(self + (84)) == 0u) goto L_1017935c;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return;
L_1017935c: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return;
}
