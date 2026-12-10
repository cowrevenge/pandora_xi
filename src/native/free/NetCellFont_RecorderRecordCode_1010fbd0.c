/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010fbd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_RecorderRecordCode_1010fbd0.h"

void NetCellFont_RecorderRecordCode(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld16(self + (98)) == xi_ld16(self + (96)))
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (98));
        goto L_1010fc05;
    }
    eax = (in_eax & 0xffff0000u) | xi_ld16(self + (98));
    if ((uint16_t)arg1 != xi_ld16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + ((uint8_t)eax - 1u & 7u) * 8u + 0x20u))) goto L_1010fc05;
    edx = (uint8_t)eax - 1u & 7u;
    xi_st16(XI_PTRP(unsigned char *, edx * 8u + (uint32_t)(uintptr_t)(self) + 0x22u), (uint16_t)((uint16_t)(xi_ld16(XI_PTRP(unsigned char *, edx * 8u + (uint32_t)(uintptr_t)(self) + 0x22u)) + 1u)));
    xi_st32(XI_PTRP(unsigned char *, edx * 8u + (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(arg2));
    *out_edx = edx;
    return;
L_1010fc05: ;
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)eax * 8u + 0x20u), (uint16_t)((uint16_t)arg1));
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(self + (98)) * 8u + 0x22u), (uint16_t)(1u));
    t1 = xi_ld16(self + (98));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t1 * 8u + 0x24u), (uint32_t)(arg2));
    t2 = xi_ld16(self + (96));
    t3 = xi_ld8(self + (98));
    xi_st16(self + (98), (uint16_t)(t3 + 1u & 7u));
    if ((uint16_t)t2 != (t3 + 1u & 7u))
    {
        edx = (arg2 & 0xffff0000u) | t2;
    }
    else
    {
        edx = (arg2 & 0xffff0000u) | t2;
        xi_st16(self + (96), (uint16_t)((uint8_t)edx + 1u & 7u));
        edx = (uint8_t)edx + 1u & 7u;
    }
    *out_edx = edx;
    return;
}
