/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d199.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpClient_shared_step_d_1026d199.h"

uint32_t ntTcpClient_shared_step_d(uint32_t arg1)
{
uint32_t eax;
    uint32_t loc_8;
    uint32_t t1;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16388));
    if (t1 != xi_ld32(XI_PTR(unsigned char *, arg1) + (16384)))
    {
        loc_8 = t1;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + loc_8 * 0x10u + 8u));
    }
    else
    {
        eax = t1;
        eax = 0xffffffffu;
    }
    return eax;
    return eax;
}
