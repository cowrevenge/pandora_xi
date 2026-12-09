/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginSetFriendPasswd_100ef9d0.h"

uint32_t gcLoginSetFriendPasswd(uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    ecx = arg2;
    edx = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x140e4u;
L_100ef9df: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = (eax & 0xffffff00u) | t1;
        ecx = ecx + 1u;
        edx = edx + 1u;
        goto L_100ef9df;
    }
    return 1u;
    return eax;
}
