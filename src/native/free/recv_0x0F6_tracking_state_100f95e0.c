/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f95e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x0F6_tracking_state_100f95e0.h"

uint32_t recv_0x0F6_tracking_state(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
(void)arg1;

    *out_eax = arg2;
    *out_edx = arg0;

    const uint32_t ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    *out_ecx = ecx;

    const uint32_t eax = (arg2 & 0xFFFFFF00u) | 1u;
    *out_eax = eax;

    xi_st32(XI_PTR(unsigned char *, arg0) + (241324), (uint32_t)(ecx));

    return eax;
    return eax;
}
