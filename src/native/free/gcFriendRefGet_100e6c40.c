/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6c40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendRefGet_100e6c40.h"

uint32_t gcFriendRefGet(uint32_t arg1)
{
uint32_t eax;

    if ((int16_t)arg1 < (int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (2096)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100e6c56;
    }
    return 0u;
L_100e6c56: ;
    return eax + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + (uint32_t)(int16_t)arg1 * 2u + 0x832u)) * 0x100u + 0xa90u;
    return eax;
}
