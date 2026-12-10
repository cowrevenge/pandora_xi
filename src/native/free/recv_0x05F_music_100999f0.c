/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100999f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x05F_music_100999f0.h"

uint32_t recv_0x05F_music(uint32_t arg3, uint32_t in_eax)
{
uint32_t eax;
    uint32_t t1;

    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (4)) >= 8u)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (4));
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (4));
        t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (6));
        XI_GLOBAL(uint32_t, 0x10482f1cu) = (uint16_t)(0xffffu);
;
        xi_st16(XI_PTR(unsigned char *, 0x10485fe4u + (uint16_t)eax * 2u), (uint16_t)((uint16_t)t1));
        eax = (uint16_t)eax;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
