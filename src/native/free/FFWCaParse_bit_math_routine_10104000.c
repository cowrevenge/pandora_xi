/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10104000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaParse_bit_math_routine_10104000.h"

uint32_t FFWCaParse_bit_math_routine(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) == 0u)
    {
        ecx = 0u;
        edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
    }
    else
    {
        edx = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
        ecx = 0u;
L_10104015: ;
        if (arg2 == xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)ecx * 8u + 8u))) goto L_10104029;
        if ((uint16_t)(ecx + 1u) < (uint16_t)edx)
        {
            ecx = ecx + 1u;
            goto L_10104015;
        }
        ecx = ecx + 1u;
    }
L_10104029: ;
    if ((uint16_t)ecx < (uint16_t)edx)
    {
        xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)(edx - 1u)));
        if ((uint16_t)ecx >= (uint16_t)(edx - 1u))
        {
            edx = edx - 1u;
            goto L_10104057;
        }
L_10104038: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)ecx * 8u + 0x10u));
        xi_st32(XI_PTR(unsigned char *, arg1 + (uint16_t)ecx * 8u + 8u), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)ecx * 8u + 0x14u));
        xi_st32(XI_PTR(unsigned char *, arg1 + (uint16_t)ecx * 8u + 0xcu), (uint32_t)(t2));
        if ((uint16_t)(ecx + 1u) < xi_ld16(XI_PTR(unsigned char *, arg1) + (2)))
        {
            ecx = ecx + 1u;
            goto L_10104038;
        }
        edx = (uint16_t)ecx;
    }
L_10104057: ;
    *out_edx = edx;
    return 1u;
    return 0u;
}
