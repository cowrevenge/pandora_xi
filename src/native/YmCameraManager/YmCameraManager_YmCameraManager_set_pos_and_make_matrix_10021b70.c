/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_set_pos_and_make_matrix_10021b70.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "YmCameraManager_MakeMatrix_10021c10.h"

void YmCameraManager_YmCameraManager_set_pos_and_make_matrix(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    YmCameraManager_MakeMatrix(XI_CAST(unsigned char *, param_1), 0u, 0u, (*out_edx), in_esi, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (in_esi + 96u)), (in_esi + 68u), &pnx_callee_eax, &pnx_callee_edx);
      VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, (in_esi + 108u)), (in_esi + 80u), &pnx_callee_eax, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (92))));
      *out_eax = (uint32_t)(param_1 + 4); return;
/* COW_LIFTED END */
}
