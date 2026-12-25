/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101198d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlButton_ctor_101198d0.h"
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "NetCellFont_SetPair_101170d0.h"

void CTkDrawCtrlButton_ctor(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, param_1)), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (50), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (52), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (54), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (56), (uint16_t)(0));
      *out_eax = (NetCellFont_SetPair(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x54)), 1u, in_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (92), (uint32_t)(param_2));
      xi_st16(XI_PTR(unsigned char *, param_1) + (0), (uint16_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (36), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (38), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (46), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (48), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (58), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0));
      *out_eax = (CTkDrawCtrlButton_SetMenuCtrlID(XI_CAST(unsigned char *, in_esi), 0u, (*out_edx), &pnx_callee_edx), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (40), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0x3f800000));
      xi_st16(XI_PTR(unsigned char *, param_1) + (44), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (42), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (60), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (74), (uint8_t)(1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (73), (uint8_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (76), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
