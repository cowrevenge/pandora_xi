/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGetBlackNext_100e0cf0.h"

uint32_t gcGetBlackNext(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = 2u;
        goto L_100e0d4e;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (108184)) != 2u)
    {
        eax = 2u;
        goto L_100e0d4e;
    }
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (108188)) != 0xffffu)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, ecx) + (108188));
        goto L_100e0d20;
    }
    xi_st8(XI_PTR(unsigned char *, ecx) + (108184), (uint8_t)(1u));
    return 1u;
L_100e0d20: ;
    t1 = ecx + (uint32_t)(int16_t)eax * 0x1cu + 0x1a6acu;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t1));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108188), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ecx + (uint32_t)(int16_t)eax * 0x1cu + 0x1a6a4u))));
    eax = 0u;
L_100e0d4e: ;
    return eax;
    return eax;
}
