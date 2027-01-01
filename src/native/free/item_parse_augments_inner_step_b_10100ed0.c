/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_inner_step_b_10100ed0.h"

uint32_t item_parse_augments_inner_step_b(uint32_t arg1, uint32_t arg2)
{
uint32_t eax = 0u;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(XI_PTR(unsigned char *, arg1) + (256), (uint32_t)(0u));
    eax = 0u;
    edx = arg2 + 8u;
    ebx = 3u;
L_10100eee: ;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (0)) != 0u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, edx) + (-8)) == 0u)
        {
            xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u), (uint32_t)(0x3ffu));
            xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u + 4u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u + 8u), (uint32_t)(0x3feu));
            xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u + 0xcu), (uint32_t)(0u));
            eax = eax + 1u;
        }
        else
        {
            esi = xi_ld32(XI_PTR(unsigned char *, edx) + (-8));
            t1 = xi_ld16(XI_PTR(unsigned char *, 0x10362af8u + esi * 0x14u));
            xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u + 4u), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u), (uint32_t)(t1));
            t2 = xi_ld16(XI_PTR(unsigned char *, 0x10362afau + xi_ld32(XI_PTR(unsigned char *, edx) + (-8)) * 0x14u));
            xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u + 8u), (uint32_t)(t2));
            t3 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10362afcu + xi_ld32(XI_PTR(unsigned char *, edx) + (-4)) + xi_ld32(XI_PTR(unsigned char *, edx) + (-8)) * 0x14u));
            xi_st32(XI_PTR(unsigned char *, arg1 + eax * 8u + 0xcu), (uint32_t)(t3));
            eax = eax + 1u;
        }
        xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) * 4u + 0x104u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx) + (0))));
        t4 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
        xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) * 4u + 0x110u), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
        xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) * 4u + 0x11cu), (uint32_t)(t5));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (256)) + 1u;
        xi_st32(XI_PTR(unsigned char *, arg1) + (256), (uint32_t)(t6));
        eax = eax + 1u;
    }
    if (ebx != 1u)
    {
        edx = edx + 0x14u;
        ebx = ebx - 1u;
        goto L_10100eee;
    }
    return (uint32_t)(eax);
}
