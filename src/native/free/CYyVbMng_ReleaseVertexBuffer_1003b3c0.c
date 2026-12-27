/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b3c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyVbMng_ReleaseVertexBuffer_1003b3c0.h"

uint32_t CYyVbMng_ReleaseVertexBuffer(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b978u))) + (8)) == 0u) goto L_1003b3f4;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047b978u))) + (8));
L_1003b3d2: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 3u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        goto L_1003b3e6;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) == xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) goto L_1003b3f1;
L_1003b3e6: ;
    if (ecx != 0u)
    {
        eax = ecx;
        goto L_1003b3d2;
    }
    eax = ecx;
    return eax;
L_1003b3f1: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (4)) - 1u));
L_1003b3f4: ;
    return 0u;
    return eax;
}
