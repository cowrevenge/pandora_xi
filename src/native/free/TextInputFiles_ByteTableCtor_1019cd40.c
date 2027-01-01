/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019cd40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ByteTableCtor_1019cd40.h"
#include "NetCellFont_ClearWords_10126320.h"

void TextInputFiles_ByteTableCtor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t reg_edi = 0u;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;

    NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x10336fc0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x14u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x70u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x74u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x78u), (uint32_t)(0u));
    edi = param_1 + 0x29u;
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    *out_esi = in_esi;
    reg_edi = in_edi;
    { *out_eax = param_1; return; }
}
