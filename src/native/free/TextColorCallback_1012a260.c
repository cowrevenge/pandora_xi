/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012a260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextColorCallback_1012a260.h"
#include "NetCellFont_MapCode1BTo54_10129f80.h"

uint32_t TextColorCallback(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t *out_ecx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    t1 = NetCellFont_MapCode1BTo54(arg1);
    t2 = in_ecx;
    if ((XI_GLOBAL(uint32_t, 0x1036e6e8u)) == 0u)
    {
        eax = t1;
        ecx = (t2 & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1036e6e8u));
        edx = 0u;
        goto L_1012a289;
    }
    eax = t1;
    ecx = (t2 & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1036e6e8u));
    edx = 0u;
L_1012a279: ;
    if ((uint8_t)ecx == (uint8_t)eax) goto L_1012a289;
    if (xi_ld8(XI_PTR(unsigned char *, 0x1036e6f0u + edx * 8u)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1036e6f0u + edx * 8u));
        edx = edx + 1u;
        goto L_1012a279;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x1036e6f0u + edx * 8u));
    edx = edx + 1u;
L_1012a289: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x1036e6e8u + edx * 8u)) == (uint8_t)eax)
    {
        xi_st32(XI_PTR(unsigned char *, 0x1036e6ecu + edx * 8u), (uint32_t)(arg2));
    }
    *out_edx = edx;
    return 1u;
    return eax;
}
