/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebbc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTradeYouListGet_100ebbc0.h"

uint32_t gcItemTradeYouListGet(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ebbcd;
    }
    return in_eax & 0xffffff00u;
L_100ebbcd: ;
    if ((uint8_t)arg2 < 0xau) goto L_100ebbd8;
    return arg2 & 0xffffff00u;
L_100ebbd8: ;
    if (xi_ld32(XI_PTR(unsigned char *, ecx + (uint8_t)arg2 * 0x2cu + 0x1930cu)) != 0u)
    {
        eax = ecx + (uint8_t)arg2 * 0x2cu + 0x19308u;
        goto L_100ebbf4;
    }
    eax = ecx + (uint8_t)arg2 * 0x2cu + 0x19308u;
    *out_edx = (uint8_t)arg2 * 5u;
    return eax & 0xffffff00u;
L_100ebbf4: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax));
    *out_edx = (uint8_t)arg2 * 5u;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
