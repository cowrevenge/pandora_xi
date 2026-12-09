/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ddd20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "enQueSet_100ddd20.h"

void enQueSet(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((int32_t)(arg2 + arg3 & 0x80000003u) >= 0)
    {
        ecx = arg2 + arg3 & 0x80000003u;
    }
    else
    {
        ecx = ((arg2 + arg3 & 0x80000003u) - 1u | 0xfffffffcu) + 1u;
    }
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(((ecx != 0u) + (uint32_t)((int32_t)(arg2 + arg3 + ((uint32_t)((int32_t)(arg2 + arg3) >> 0x1fu) & 3u)) >> 2u)) << 9u ^ (t1 & 0x1ffu))));
    if ((((ecx != 0u) + (uint32_t)((int32_t)(arg2 + arg3 + ((uint32_t)((int32_t)(arg2 + arg3) >> 0x1fu) & 3u)) >> 2u)) << 9u >> 8u & 0xfeu) == 0u)
    {
        ecx = ((ecx != 0u) + (uint32_t)((int32_t)(arg2 + arg3 + ((uint32_t)((int32_t)(arg2 + arg3) >> 0x1fu) & 3u)) >> 2u)) << 9u ^ (t1 & 0x1ffu);
        edx = t1 & 0x1ffu;
        goto L_100ddda0;
    }
    ecx = ((ecx != 0u) + (uint32_t)((int32_t)(arg2 + arg3 + ((uint32_t)((int32_t)(arg2 + arg3) >> 0x1fu) & 3u)) >> 2u)) << 9u ^ (t1 & 0x1ffu);
    if ((uint16_t)ecx >> 9u << 2u > 0x104u)
    {
        edx = (uint16_t)ecx >> 9u << 2u;
        goto L_100ddda0;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(0u));
    if (xi_ld16(XI_PTR(unsigned char *, t2) + (44)) == 0u)
    {
        ecx = t2;
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) - 1u;
        xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(t3));
    }
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (268));
    xi_st16(XI_PTR(unsigned char *, t4) + (44), (uint16_t)(0u));
    *out_edx = 0u;
    return;
L_100ddda0: ;
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)(ecx & 0x1ffu));
    *out_edx = edx;
    return;
}
