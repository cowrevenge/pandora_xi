/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroStorageSelectMenu_do_ClearWords_10136380.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_ctor_10126350.h"
#include "NetCellFont_ClearWords_10126320.h"

void MacroStorageSelectMenu_do_ClearWords(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      *out_eax = (CTkObList_ctor(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x14)), out_eax, &pnx_callee_ecx), (*out_eax));
      xi_st16(XI_PTR(unsigned char *, param_1) + (48), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (50), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (52), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (54), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (56), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (58), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (60), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (62), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (100), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333908u));
      *out_eax = (CTkObList_RemoveAll(XI_CAST(uint32_t *, (uint32_t)((int)param_1 + 0x14)), (pnx_sp0_src - 0x10u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
      xi_st8(XI_PTR(unsigned char *, param_1) + (72), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (74), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (76), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (78), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (80), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (68), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (84), (uint16_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (86), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (96), (uint16_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
