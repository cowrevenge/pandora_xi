/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ee40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCandidateMenu_ctor_1018ee40.h"
#include "FsCandidateMenu_init_items_101b4710.h"
#include "NetCellFont_ClearWords_10126320.h"

void FsCandidateMenu_ctor(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (NetCellFont_ClearWords(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333360u));
      xi_st16(XI_PTR(unsigned char *, param_1) + (14), (uint16_t)(0xffff));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (12), (uint8_t)(1));
      *out_eax = FsCandidateMenu_init_items(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x18)), 0u, (*out_eax), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103368f0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8712), (uint32_t)(0xf));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8716), (uint32_t)(0x114));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8724), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8732), (uint32_t)(param_3));
      xi_st16(XI_PTR(unsigned char *, param_1) + (8736), (uint16_t)(0x46));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8700), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (8704), (uint8_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (8705), (uint8_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (8706), (uint16_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8708), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8720), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8728), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
