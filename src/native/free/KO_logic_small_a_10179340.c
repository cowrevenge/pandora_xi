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
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10170cd0u)((uint32_t)(uintptr_t)(self + xi_ld32(self + (56)) * 0x78u + 0x60u), (uint32_t)(uintptr_t)(self + xi_ld32(self + (56)) * 0x78u + 0xa4u), in_edx); return;
L_1017935c: ;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    ((void (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10170cd0u)((uint32_t)(uintptr_t)(self + 0x60u), (uint32_t)(uintptr_t)(self + 0xa4u), in_edx); return;
}
