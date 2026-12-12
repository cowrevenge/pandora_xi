/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10262660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBasePin_NonDelegatingRelease_10262660.h"

void CBasePin_NonDelegatingRelease(uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (40)) + 0xcu;
    arg_0x4 = (uint32_t)(t1);
    return;
}
