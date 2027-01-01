/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_ctor_10216570.h"
#include "NetCellFont_ClearWords_10126320.h"

void menu_windowps_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x24u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x28u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x32u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x1033bcf8u));
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
