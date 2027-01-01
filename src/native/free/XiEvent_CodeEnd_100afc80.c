/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100afc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeEnd_100afc80.h"

void XiEvent_CodeEnd(uint32_t param_1)
{
    uint32_t t1;

    t1 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u));
    xi_st16(XI_PTR(unsigned char *, param_1 + t1 * 0x20u + 0x26u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x24u), (uint16_t)(0xffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x3cu), (uint32_t)(0xbf800000u));
    xi_st32(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x40u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x3au), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x25au), (uint8_t)(1u));
    return;
}
