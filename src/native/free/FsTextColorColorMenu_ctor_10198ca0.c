/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198ca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorColorMenu_ctor_10198ca0.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "menu_conf3win_fn_101addc0_101addc0.h"

void FsTextColorColorMenu_ctor(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      xi_st16(XI_PTR(unsigned char *, param_1) + (64), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (66), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (68), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (70), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10336c00u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
      uVar1 = menu_conf3win_fn_101addc0(1684957559u, 98u, (*out_ecx), (*out_edx), (pnx_esp - 0xcu), out_eax, out_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(uVar1));
      xi_st8(XI_PTR(unsigned char *, param_1) + (60), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (61), (uint8_t)(0x80));
      xi_st8(XI_PTR(unsigned char *, param_1) + (62), (uint8_t)(0x80));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(0x70800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (44), (uint32_t)(0x70008000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(0x70000080));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
