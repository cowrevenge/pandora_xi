/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011d290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_IsNotControlChar_1011d290.h"

uint32_t NetCellFont_IsNotControlChar(uint32_t arg1, uint32_t in_eax)
{
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st8(pnx_sp0 + (-32), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-31), (uint8_t)(2u));
    xi_st8(pnx_sp0 + (-30), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-29), (uint8_t)(4u));
    xi_st8(pnx_sp0 + (-28), (uint8_t)(5u));
    xi_st8(pnx_sp0 + (-27), (uint8_t)(6u));
    xi_st8(pnx_sp0 + (-26), (uint8_t)(7u));
    xi_st8(pnx_sp0 + (-25), (uint8_t)(0xau));
    xi_st8(pnx_sp0 + (-24), (uint8_t)(0xbu));
    xi_st8(pnx_sp0 + (-23), (uint8_t)(0xcu));
    xi_st8(pnx_sp0 + (-22), (uint8_t)(0xdu));
    xi_st8(pnx_sp0 + (-21), (uint8_t)(0xeu));
    xi_st8(pnx_sp0 + (-20), (uint8_t)(0xfu));
    xi_st8(pnx_sp0 + (-19), (uint8_t)(0x10u));
    xi_st8(pnx_sp0 + (-18), (uint8_t)(0x11u));
    xi_st8(pnx_sp0 + (-17), (uint8_t)(0x12u));
    xi_st8(pnx_sp0 + (-16), (uint8_t)(0x13u));
    xi_st8(pnx_sp0 + (-15), (uint8_t)(0x14u));
    xi_st8(pnx_sp0 + (-14), (uint8_t)(0x15u));
    xi_st8(pnx_sp0 + (-13), (uint8_t)(0x16u));
    xi_st8(pnx_sp0 + (-12), (uint8_t)(0x17u));
    xi_st8(pnx_sp0 + (-11), (uint8_t)(0x18u));
    xi_st8(pnx_sp0 + (-10), (uint8_t)(0x19u));
    xi_st8(pnx_sp0 + (-9), (uint8_t)(0x1au));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0x1cu));
    xi_st8(pnx_sp0 + (-7), (uint8_t)(0x1du));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(0x1eu));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(0x1fu));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0x7fu));
    xi_st8(pnx_sp0 + (-3), (uint8_t)(0u));
    eax = (in_eax & 0xffffff00u) | 1u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
L_1011d333: ;
    if ((uint8_t)eax == (uint8_t)arg1) goto L_1011d345;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (1)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        ecx = ecx + 1u;
        goto L_1011d333;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    return (eax & 0xffffff00u) | 1u;
L_1011d345: ;
    return eax & 0xffffff00u;
    return eax;
}
