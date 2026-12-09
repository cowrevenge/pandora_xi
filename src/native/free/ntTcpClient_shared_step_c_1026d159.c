/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d159.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpClient_shared_step_c_1026d159.h"

uint32_t ntTcpClient_shared_step_c(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16388));
    if (t1 != xi_ld32(XI_PTR(unsigned char *, arg1) + (16384)))
    {
        loc_8 = t1;
        t2 = arg1 + loc_8 * 0x10u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
        eax = 0u;
    }
    else
    {
        eax = t1;
        eax = 0xffffffffu;
    }
    return eax;
    return eax;
}
