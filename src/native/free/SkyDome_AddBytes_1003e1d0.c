/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SkyDome_AddBytes_1003e1d0.h"

void SkyDome_AddBytes(unsigned char *self, uint32_t arg1)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    t2 = xi_ld8(self + (2));
    xi_st8(self + (2), (uint8_t)((uint8_t)(t1 + t2)));
    t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (1));
    t4 = xi_ld8(self + (1));
    xi_st8(self + (1), (uint8_t)((uint8_t)(t3 + t4)));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    xi_st8(self + (0), (uint8_t)((uint8_t)(t5 + xi_ld8(self + (0)))));
    xi_st8(XI_PTRP(unsigned char *, self) + (3), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (3)) + xi_ld8((uint32_t)(uintptr_t)(self) + (3)))));
    return;
}
