/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_reset_wrapper_10135850.h"
#include "CTkInspect_CTkInspect_reset_10131530.h"

void CTkInspect_reset_wrapper(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkInspect_CTkInspect_reset(param_1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10333898u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (184), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (188), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
