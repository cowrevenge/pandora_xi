/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026d27f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpClient_shared_step_a_1026d27f.h"

uint32_t ntTcpClient_shared_step_a(uint32_t arg1, uint32_t arg2)
{
uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (65612));
    xi_st32(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 4u + 4u), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, arg2 + xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) * 4u + 0x4b4u), (uint32_t)(arg1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t2));
    return 1u;
    return 0u;
}
