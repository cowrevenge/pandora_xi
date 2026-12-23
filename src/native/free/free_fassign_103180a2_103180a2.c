/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103180a2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_fassign_103180a2_103180a2.h"

uint32_t free_fassign_103180a2(uint32_t flag, uint32_t argument, uint32_t number, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
const unsigned char *number_addr = pnx_sp0 + (12);
    if (flag != 0u)
    {
    const unsigned char *local = pnx_sp0 - (24);
        pnx_gcall_at(pnx_esp, 0x103238ddu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(local)), (uint32_t)(uintptr_t)(number));

        xi_st32(XI_PTR(unsigned char *, argument) + (0), (uint32_t)(xi_ld32(pnx_sp0 + (-24))));
        xi_st32(XI_PTR(unsigned char *, argument) + (4), (uint32_t)(xi_ld32(pnx_sp0 + (-20))));
    }
    else
    {
    const unsigned char *local = pnx_sp0 - (24);
        (void)local;

        pnx_gcall_at(pnx_esp, 0x10323938u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(number_addr)), (uint32_t)(uintptr_t)(number));

        xi_st32(XI_PTR(unsigned char *, argument) + (0), (uint32_t)(arg_0xc));
    }

    *out_edx = (*out_edx);
    return argument;
    return 0u;
}
