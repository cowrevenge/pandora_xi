/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ba40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndTextBox_sjis_pair_equal_1021ba40.h"

uint32_t FaqWndTextBox_sjis_pair_equal(uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x5)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    t1 = arg_0x4;
    t2 = xi_ld8(XI_PTR(unsigned char *, arg_0x4 + 1u));
    arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1))) << 0);
    arg_0x4 = (arg_0x4 & ~(0xffu << 8)) | ((uint32_t)(uint8_t)((uint8_t)t2) << 8);
    if (xi_ld8(XI_PTR(unsigned char *, arg2)) == 0u)
    {
        eax = t1;
        goto L_1021ba6e;
    }
    eax = t1;
    edx = (in_edx & 0xffffff00u) | t2;
    eax = (eax & 0xffff0000u) | (uint16_t)arg_0x4;
    ecx = arg2;
L_1021ba5f: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx)) == (uint16_t)eax) goto L_1021ba71;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + 2u)) != 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + 2u));
        ecx = ecx + 2u;
        goto L_1021ba5f;
    }
L_1021ba6e: ;
    eax = eax & 0xffff0000u;
L_1021ba71: ;
    return eax;
}
