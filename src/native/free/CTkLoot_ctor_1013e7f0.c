/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_ctor_1013e7f0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkLoot_ctor(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    (NetCellFont_ClearWords(XI_CAST(uint32_t *, in_ecx)), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (20), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (24), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (26), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333f28u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (348), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (350), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (352), (uint8_t)(0));
      puVar2 = (uint32_t)((int)param_1 + 0x1c);
      for (iVar1 = 0x50; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
