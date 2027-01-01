/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10106de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcStepRecvReply_inner_step_10106de0.h"

uint32_t gcStepRecvReply_inner_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (xi_ld16(XI_PTR(unsigned char *, arg3)) != 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        xi_st16(XI_PTR(unsigned char *, arg3 + 2u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1))));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 2u));
        xi_st32(XI_PTR(unsigned char *, arg3 + 4u), (uint32_t)(t1));
        t2 = xi_ld16(XI_PTR(unsigned char *, arg1 + 6u));
        xi_st16(XI_PTR(unsigned char *, arg3 + 8u), (uint16_t)((uint16_t)t2));
        eax = arg1 + 8u;
        edx = (t1 & 0xffff0000u) | t2;
    }
    if (eax >= arg2) goto L_10106ea7;
L_10106e19: ;
    if (xi_ld16(XI_PTR(unsigned char *, arg3)) >= 0xau) goto L_10106ea7;
    edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3));
    xi_st32(XI_PTR(unsigned char *, arg3 + (uint16_t)edx * 0x28u + 0xcu), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
    t3 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    xi_st32(XI_PTR(unsigned char *, arg3 + xi_ld16(XI_PTR(unsigned char *, arg3)) * 0x28u + 0x10u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    t5 = xi_ld16(XI_PTR(unsigned char *, arg3));
    xi_st32(XI_PTR(unsigned char *, arg3 + t5 * 0x28u + 0x14u), (uint32_t)(t4));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
    xi_st32(XI_PTR(unsigned char *, arg3 + t5 * 0x28u + 0x18u), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax + 0x10u));
    xi_st32(XI_PTR(unsigned char *, arg3 + t5 * 0x28u + 0x1cu), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0x14u));
    xi_st32(XI_PTR(unsigned char *, arg3 + t5 * 0x28u + 0x20u), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, eax + 0x18u));
    t10 = xi_ld16(XI_PTR(unsigned char *, arg3));
    xi_st32(XI_PTR(unsigned char *, arg3 + t10 * 0x28u + 0x24u), (uint32_t)(t9));
    t11 = xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu));
    xi_st32(XI_PTR(unsigned char *, arg3 + t10 * 0x28u + 0x28u), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, eax + 0x20u));
    xi_st32(XI_PTR(unsigned char *, arg3 + t10 * 0x28u + 0x2cu), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, eax + 0x24u));
    xi_st32(XI_PTR(unsigned char *, arg3 + t10 * 0x28u + 0x30u), (uint32_t)(t13));
    if (eax + 0x28u > arg2) goto L_10106ea7;
    eax = eax + 0x28u;
    edx = arg3 + t10 * 0x28u + 0x24u;
    xi_st16(XI_PTR(unsigned char *, arg3), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg3)) + 1u)));
    if (eax < arg2) goto L_10106e19;
L_10106ea7: ;
    return reg_eax;
}
