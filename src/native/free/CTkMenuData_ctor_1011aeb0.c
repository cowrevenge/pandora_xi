/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011aeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuData_ctor_1011aeb0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkMenuData_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_edx = (uint32_t)(0u);
*out_ecx = (uint32_t)(8u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t puVar2;
    (NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1)), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (16), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (18), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (20), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(0));
      puVar2 = (uint32_t)((int)param_1 + 0x1e);
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      xi_st16(XI_PTR(unsigned char *, param_1) + (62), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (66), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (64), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (18), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (16), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (20), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (24), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (26), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (28), (uint16_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
