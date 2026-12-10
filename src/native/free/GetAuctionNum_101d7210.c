/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetAuctionNum_101d7210.h"

uint32_t GetAuctionNum(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if ((uint32_t)(int16_t)arg1 - 1u > 4u) goto L_101d7263;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101d7268u + (uint32_t)(int16_t)arg1 * 4u - 4u));
    switch (t1 - XI_RD)
    {
    case 0x101d7222u: goto L_101d7222;
    case 0x101d7240u: goto L_101d7240;
    case 0x101d725eu: goto L_101d725e;
    case 0x101d7263u: goto L_101d7263;
    default: XI_TRAP(0x101d721bu, "switch");
    }
    return 0;
L_101d7222: ;
    t4 = xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(self + (22)) * 2u + 0x18u));
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(self + (22)) * 2u + 0x1cu), (uint16_t)((uint16_t)t4));
    t5 = xi_ld16(self + (22));
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t5 * 2u + 0x18u), (uint16_t)((uint16_t)(xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t5 * 2u + 0x18u)) + 1u)));
    *out_edx = (in_edx & 0xffff0000u) | t4;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t5 * 2u + 0x18u);
L_101d7240: ;
    t2 = xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(self + (22)) * 2u + 0x18u));
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)xi_ld16(self + (22)) * 2u + 0x1cu), (uint16_t)((uint16_t)t2));
    t3 = xi_ld16(self + (22));
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t3 * 2u + 0x18u), (uint16_t)((uint16_t)(xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t3 * 2u + 0x18u)) - 1u)));
    *out_edx = (in_edx & 0xffff0000u) | t2;
    return (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (uint32_t)(int16_t)t3 * 2u + 0x18u);
L_101d725e: ;
    xi_st16(self + (22), (uint16_t)(xi_ld16(self + (22)) ^ 1u));
L_101d7263: ;
    return (uint32_t)(int16_t)arg1 - 1u;
    return 0u;
}
