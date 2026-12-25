/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_Init_10210da0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWindows_ResetState_10210d60.h"

void YkWindows_Init(uint32_t param_1, uint32_t *param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1033bc30u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      *out_eax = (YkWindows_ResetState(XI_CAST(unsigned char *, param_1), (pnx_esp - 0x4u)), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)((*(uint32_t *)((char *)(param_2) + 0u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)((*(uint32_t *)((char *)(param_2) + 4u))));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)((*(uint32_t *)((char *)(param_2) + 8u))));
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 12u)));
      xi_st8(XI_PTR(unsigned char *, param_1) + (48), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(uVar1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (56), (uint8_t)((uint8_t)param_3));
      xi_st8(XI_PTR(unsigned char *, param_1) + (60), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
