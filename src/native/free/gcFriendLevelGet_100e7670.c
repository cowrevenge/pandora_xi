/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendLevelGet_100e7670.h"

uint32_t gcFriendLevelGet(uint32_t param, uint32_t eax)
{
/* mov eax, [esp+4]; mov al, [eax+8]; and al, 3
       Only the low byte of eax is modified; upper 3 bytes remain from param. */
    return (param & 0xFFFFFF00u) | ((uint32_t)(xi_ld8(XI_PTR(unsigned char *, param) + (8)) & 0x3u));
    return 0u;
}
