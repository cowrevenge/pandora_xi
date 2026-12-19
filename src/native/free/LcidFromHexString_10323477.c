/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323477.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LcidFromHexString_10323477.h"

uint32_t LcidFromHexString(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = arg1;
L_1032347d: ;
    if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u) goto L_103234af;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    edx = edx + 1u;
    if ((int8_t)ecx < 97) goto L_10323493;
    if ((int8_t)ecx > 102) goto L_10323493;
    ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0xd9u);
L_103234a0: ;
    eax = eax * 0x10u + (uint32_t)(int8_t)ecx - 0x30u;
    ecx = (uint32_t)(int8_t)ecx;
    goto L_1032347d;
L_10323493: ;
    if ((int8_t)ecx >= 65)
    {
        if ((int8_t)ecx <= 70)
        {
            ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 0xf9u);
        }
    }
    goto L_103234a0;
L_103234af: ;
    return eax;
    return eax;
}
