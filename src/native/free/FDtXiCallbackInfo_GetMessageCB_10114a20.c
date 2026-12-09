/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10114a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtXiCallbackInfo_GetMessageCB_10114a20.h"

uint32_t FDtXiCallbackInfo_GetMessageCB(uint32_t arg1)
{
uint32_t ecx;

    if ((XI_GLOBAL(uint32_t, 0x104e1b6cu)) == 0u) goto L_10114a5c;
    ecx = (XI_GLOBAL(uint32_t, 0x104e1b6cu));
    if ((int16_t)arg1 < 0) goto L_10114a55;
    if ((uint16_t)arg1 == xi_ld16(XI_PTR(unsigned char *, ecx) + (560))) goto L_10114a55;
    if ((uint16_t)arg1 == (((ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx) + (562))) + 1u & 7u)) goto L_10114a55;
    return (uint32_t)(int16_t)((uint8_t)arg1 - 1u & 7u);
L_10114a55: ;
    return 0xffffffffu;
L_10114a5c: ;
    return 0xffffffffu;
    return 0u;
}
