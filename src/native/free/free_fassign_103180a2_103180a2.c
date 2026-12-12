/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103180a2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fassign_103180a2_103180a2.h"

uint32_t free_fassign_103180a2(uint32_t sp0, uint32_t flag, uint32_t argument, uint32_t number, uint32_t in_edx, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
const unsigned char *number_addr = pnx_sp0 + (12);
    if (flag != 0u)
    {
    const unsigned char *local = pnx_sp0 - (24);
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x103238ddu)((uint32_t)(uintptr_t)(local), number);

        xi_st32(XI_PTR(unsigned char *, argument) + (0), (uint32_t)(xi_ld32(pnx_sp0 + (-24))));
        xi_st32(XI_PTR(unsigned char *, argument) + (4), (uint32_t)(xi_ld32(pnx_sp0 + (-20))));
    }
    else
    {
    const unsigned char *local = pnx_sp0 - (24);
        (void)local;

        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10323938u)((uint32_t)(uintptr_t)(number_addr), number);

        xi_st32(XI_PTR(unsigned char *, argument) + (0), (uint32_t)(arg_0xc));
    }

    *out_edx = in_edx;
    return argument;
    return 0u;
}
