/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvSubMapNum_100a2100.h"

uint32_t RecvSubMapNum(uint32_t arg3, uint32_t in_eax)
{
uint32_t eax;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104804c0u)) != 0u) goto L_100a210c;
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104804c0u));
    return eax & 0xffffff00u;
L_100a210c: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    XI_GLOBAL(uint32_t, 0x104804c0u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10485a28u) = (uint32_t)(t1);
;
    return (arg3 & 0xffffff00u) | 1u;
    return eax;
}
