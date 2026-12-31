/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_InitTextRecordB_10155f00.h"
#include "TargetMenu_InitTextRecordB_10156080.h"

void TargetMenuSubF_do_InitTextRecordB(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(param_7));
      xi_st32(XI_PTR(unsigned char *, param_1) + (40), (uint32_t)(param_8));
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(param_5));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(param_6));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10335180u));
      (TargetMenu_InitTextRecordB(XI_CAST(unsigned char *, param_1), param_5, param_6, param_7, param_8, param_2, param_3, param_4, (pnx_sp0_src - 0x30u), &pnx_callee_ecx, out_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
