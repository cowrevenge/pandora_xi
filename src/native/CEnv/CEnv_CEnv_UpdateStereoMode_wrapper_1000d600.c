/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnv_CEnv_UpdateStereoMode_wrapper_1000d600.h"
#include "CEnv_UpdateStereoMode_1000d630.h"

void CEnv_CEnv_UpdateStereoMode_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (28), (uint16_t)(0));
      xi_st16(XI_PTR(unsigned char *, param_1) + (30), (uint16_t)(1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
      xi_st8(XI_PTR(unsigned char *, param_1) + (20), (uint8_t)(1));
      (CEnv_UpdateStereoMode(in_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
