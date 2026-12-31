/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10150ab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_ctor_10150ab0.h"
#include "MenuPanels_InitPanelState_10220fd0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkTarget_ctor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (20), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (22), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (24), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (26), (uint16_t)(0));
      *out_eax = MenuPanels_InitPanelState(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0xa4)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10334f78u));
      xi_st8(XI_PTR(unsigned char *, param_1) + (28), (uint8_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
