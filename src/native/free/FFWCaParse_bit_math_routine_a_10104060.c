/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10104060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaParse_bit_math_routine_a_10104060.h"

uint32_t FFWCaParse_bit_math_routine_a(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t *out_edx)
{
uint32_t edx;
    uint32_t esi;
    uint32_t t1;

    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) == 0u)
    {
        edx = 0u;
        goto L_1010408f;
    }
    edx = 0u;
    esi = (in_esi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
L_10104075: ;
    if (arg2 == xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)edx * 8u + 8u))) goto L_101040d2;
    if ((uint16_t)(edx + 1u) < (uint16_t)esi)
    {
        edx = edx + 1u;
        goto L_10104075;
    }
    edx = edx + 1u;
    if ((uint16_t)edx >= 0x14u) goto L_101040d2;
L_1010408f: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + (uint16_t)edx * 8u + 8u), (uint32_t)(arg2));
    t1 = (arg3 & 0x7fffu) << 2u ^ (((xi_ld32(XI_PTR(unsigned char *, arg1 + (uint16_t)edx * 8u + 0xcu)) & 0xfdu) | 1u) & 3u) ^ arg4 << 0x11u;
    xi_st32(XI_PTR(unsigned char *, arg1 + (uint16_t)edx * 8u + 0xcu), (uint32_t)(t1));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) + 1u)));
    *out_edx = (uint16_t)edx;
    return 1u;
L_101040d2: ;
    *out_edx = edx;
    return 0u;
    return 0u;
}
