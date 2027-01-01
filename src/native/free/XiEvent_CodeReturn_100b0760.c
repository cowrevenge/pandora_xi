/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b0760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeReturn_100b0760.h"

void XiEvent_CodeReturn(uint32_t param_1, uint32_t *out_edx)
{
    uint32_t in_eax = 0u;
    uint32_t eax;

    if (xi_ld16(XI_PTR(unsigned char *, param_1 + 0x244u)) != 0u)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, param_1 + 0x244u));
        goto L_100b07d0;
    }
    xi_st16(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x26u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x24u), (uint16_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x3cu), (uint32_t)(0xbf800000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x40u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x3au), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x25au), (uint8_t)(1u));
    return;
L_100b07d0: ;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x244u), (uint16_t)((uint16_t)(eax - 1u)));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x256u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, param_1 + (uint16_t)(eax - 1u) * 2u + 0x246u))));
    return;
}
