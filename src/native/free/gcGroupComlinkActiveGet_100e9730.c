/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t gcGroupComlinkActiveGet(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e977f;
    }
    edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg4 + 0x9808u)) == 0u)
    {
        eax = in_eax;
        goto L_100e977f;
    }
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg4 + 0x9808u)));
    if (xi_ld16(XI_PTR(unsigned char *, edx + (uint8_t)ecx * 0x2cu + xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg4 + 0x980fu)) * 0xdecu + 0x9868u)) != 0u)
    {
        eax = edx + (uint8_t)ecx * 0x2cu + xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg4 + 0x980fu)) * 0xdecu + 0x9868u;
        goto L_100e9783;
    }
    eax = edx + (uint8_t)ecx * 0x2cu + xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg4 + 0x980fu)) * 0xdecu + 0x9868u;
L_100e977f: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e9783: ;
    if (arg1 != 0u)
    {
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(eax + 0x10u));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    if (arg2 != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg2) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg4 + 0x9808u))));
        edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    if (arg3 != 0u)
    {
        t1 = xi_ld8(XI_PTR(unsigned char *, edx + (uint8_t)arg4 + 0x980fu));
        xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)t1));
        edx = (edx & 0xffffff00u) | t1;
    }
    *out_edx = edx;
    return (arg3 & 0xffffff00u) | 1u;
    return eax;
}
