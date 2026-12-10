/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetEntryCode_101f7480.h"

uint32_t YkWindows_GetEntryCode(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t zf;

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, 0x103821f6u + arg1 * 0xeu)) >= 0)
    {
        ecx = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x103821f6u + arg1 * 0xeu));
        zf = xi_ld8(XI_PTR(unsigned char *, 0x103821f6u + arg1 * 0xeu)) == 0u;
        goto L_101f74a0;
    }
    return 0x17fu;
L_101f74a0: ;
    if (!zf) goto L_101f74a8;
    return 0x180u;
L_101f74a8: ;
    if ((xi_ld8(XI_PTR(unsigned char *, 0x103821f4u + arg1 * 0xeu)) & 0xf0u) == 0u) goto L_101f74d7;
    eax = xi_ld8(XI_PTR(unsigned char *, 0x103821f4u + arg1 * 0xeu)) & 0xf0u;
    if (eax == 0x10u) goto L_101f74ce;
    if (eax == 0x20u) goto L_101f74c5;
    return 0x180u;
L_101f74c5: ;
    return (uint32_t)(int8_t)ecx + 0x8fdu;
L_101f74ce: ;
    return (uint32_t)(int8_t)ecx + 0x73fu;
L_101f74d7: ;
    return (uint32_t)(int8_t)ecx + 0x180u;
    return eax;
}
