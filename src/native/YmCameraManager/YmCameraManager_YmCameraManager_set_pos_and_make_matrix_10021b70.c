/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_set_pos_and_make_matrix_10021b70.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

void YmCameraManager_YmCameraManager_set_pos_and_make_matrix(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    ((uint32_t (*)(void))(uintptr_t)0x10021c10u)();
      VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (in_esi + 96u)), (in_esi + 68u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
      VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (in_esi + 108u)), (in_esi + 80u), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (92))));
      *out_eax = (uint32_t)(param_1 + 4); return;
/* COW_LIFTED END */
}
