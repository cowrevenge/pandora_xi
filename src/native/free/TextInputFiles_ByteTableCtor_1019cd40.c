/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019cd40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_ByteTableCtor_1019cd40.h"
#include "NetCellFont_ClearWords_10126320.h"

void TextInputFiles_ByteTableCtor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_ecx = (uint32_t)(8u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336fc0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(8));
      xi_st32(XI_PTR(unsigned char *, param_1) + (112), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(0));
      puVar2 = (uint32_t)((int)param_1 + 0x29);
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
