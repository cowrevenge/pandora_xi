/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvPacketControl_100fc370.h"

uint32_t RecvPacketControl(uint32_t arg1, uint32_t arg2, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104dfd94u)) == 0u)
    {
        eax = in_eax;
        goto L_100fc385;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd94u));
    if ((int32_t)arg1 < 287) goto L_100fc388;
    eax = arg1;
L_100fc385: ;
    return eax & 0xffffff00u;
L_100fc388: ;
    xi_st32(XI_PTR(unsigned char *, arg1 * 4u + ecx + 0x44730u), (uint32_t)(arg2));
    return (arg1 & 0xffffff00u) | 1u;
    return eax;
}
