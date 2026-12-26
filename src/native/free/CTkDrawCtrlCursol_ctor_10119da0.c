/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlCursol_ctor_10119da0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkDrawCtrlCursol_ctor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);
*out_edx = (uint32_t)(0x0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    (NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1)), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (0), (uint16_t)(2));
      iVar2 = 2;
      puVar1 = param_1;
      do {
        xi_st32(XI_PTR(unsigned char *, puVar1) + (12), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(0));
        iVar2 = iVar2 + -1;
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      } while (iVar2 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (30), (uint16_t)(0xffff));
      xi_st16(XI_PTR(unsigned char *, param_1) + (34), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (32), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (46), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (44), (uint16_t)(3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0x3f800000));
      xi_st16(XI_PTR(unsigned char *, param_1) + (42), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (40), (uint16_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
