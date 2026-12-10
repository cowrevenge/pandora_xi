/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101070f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaSetQueryDefaultZone_101070f0.h"

uint32_t FFWCaSetQueryDefaultZone(uint32_t arg1)
{
if ((uint16_t)arg1 > 0x12bu) goto L_10107118;
    return xi_ld32(XI_PTR(unsigned char *, 0x103669b8u + ((uint16_t)arg1 >> 3u) * 4u)) >> (arg1 << 2u & 0x1fu) & 0xfu;
L_10107118: ;
    return 0u;
    return 0u;
}
