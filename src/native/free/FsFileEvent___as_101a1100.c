/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileEvent___as_101a1100.h"

uint32_t FsFileEvent___as(uint32_t param_1, uint32_t param_2)
{
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_2 + 4u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 4u), (uint32_t)(t1));
    esi = param_2 + 8u;
    edi = param_1 + 8u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    t2 = xi_ld32(XI_PTR(unsigned char *, param_2 + 0x108u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x108u), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, param_2 + 0x10cu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x10cu), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, param_2 + 0x110u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, param_2 + 0x114u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x114u), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, param_2 + 0x118u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x118u), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, param_2 + 0x11cu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x11cu), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, param_2 + 0x120u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x120u), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10337200u));
    return param_1;
}
