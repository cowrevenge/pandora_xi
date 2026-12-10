/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvEventCalcNum_100a0110.h"

uint32_t RecvEventCalcNum(uint32_t arg3, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    eax = 0u;
    ecx = arg3 + 0x28u;
L_100a011e: ;
    xi_st32(XI_PTR(unsigned char *, 0x10488d08u + eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x10488d0cu + eax), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(XI_PTR(unsigned char *, 0x10488d10u + eax), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    xi_st8(XI_PTR(unsigned char *, 0x10488d18u + eax), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, 0x10488d14u + eax), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, 0x104882b8u + eax), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    xi_st32(XI_PTR(unsigned char *, 0x104882bcu + eax), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
    xi_st32(XI_PTR(unsigned char *, 0x104882c0u + eax), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (12));
    xi_st8(XI_PTR(unsigned char *, 0x104881c8u + eax + 0x100u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, 0x104882c4u + eax), (uint32_t)(t6));
    if ((int32_t)(eax + 0x100u) < 1024)
    {
        eax = eax + 0x100u;
        ecx = ecx + 0x10u;
        goto L_100a011e;
    }
    eax = eax + 0x100u;
    *out_edx = 0u;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
