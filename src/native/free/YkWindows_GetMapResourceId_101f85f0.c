/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f85f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetMapResourceId_101f85f0.h"

uint32_t YkWindows_GetMapResourceId(uint32_t arg1)
{
uint32_t ecx;

    if ((xi_ld8(XI_PTR(unsigned char *, 0x103821f4u + arg1 * 0xeu)) & 0xfu) == 0u) goto L_101f8634;
    ecx = xi_ld8(XI_PTR(unsigned char *, 0x103821f4u + arg1 * 0xeu)) & 0xfu;
    if (ecx == 1u) goto L_101f8627;
    ecx = ecx - 1u;
    if (ecx == 1u) goto L_101f861a;
    return 0x1592u;
L_101f861a: ;
    return (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x103821f8u + arg1 * 0xeu)) + 0xd417u;
L_101f8627: ;
    return (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x103821f8u + arg1 * 0xeu)) + 0xd02fu;
L_101f8634: ;
    return (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x103821f8u + arg1 * 0xeu)) + 0x14c0u;
    return 0u;
}
