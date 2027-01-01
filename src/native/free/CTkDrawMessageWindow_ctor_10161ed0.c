/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10161ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_ctor_10161ed0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkDrawMessageWindow_ctor(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1 + 4u));
    t1 = (*out_ecx);
    ecx = t1;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0xeu), (uint16_t)(0xffffu));
    xi_st32(XI_PTR(unsigned char *, param_1 + 8u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0xcu), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x18u), (uint32_t)(param_2));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x24u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x26u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x28u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x2au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x40u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x42u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x44u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x46u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1), (uint32_t)(0x103354d0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x1cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x38u), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x2eu), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x30u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x48u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x58u), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x54u), (uint16_t)(0x14u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x50u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x4eu), (uint16_t)(8u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x4cu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x4du), (uint8_t)(1u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x32u), (uint16_t)((uint16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)) - 0xa0u)));
    t2 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t3 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x5au), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x56u), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x31u), (uint8_t)(4u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x52u), (uint16_t)((uint16_t)(t3 - t2 - 0xa0u)));
    *out_esi = in_esi;
    { *out_eax = param_1; return; }
}
