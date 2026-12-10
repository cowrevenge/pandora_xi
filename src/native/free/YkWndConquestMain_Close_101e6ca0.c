/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_Close_101e6ca0.h"

uint32_t YkWndConquestMain_Close(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;

    eax = 0u;
L_101e6ca6: ;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1037f632u + eax * 8u)) == arg1) goto L_101e6cbd;
    if ((int32_t)(eax + 1u) < 146)
    {
        eax = eax + 1u;
        goto L_101e6ca6;
    }
    eax = eax + 1u;
L_101e6cba: ;
    return eax & 0xffffff00u;
L_101e6cbd: ;
    if ((uint8_t)arg2 == 0u) goto L_101e6cd0;
    if (xi_ld16(XI_PTR(unsigned char *, 0x1037f634u + eax * 8u)) == 0xffffu) goto L_101e6cba;
L_101e6cd0: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
