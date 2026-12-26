/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102949b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoMixerMotion_step_in_file_sqArray_e_102949b0.h"
#include "Sqgx_in_file_sqArray_e_102a3890.h"

void SqmoFrameChannel_in_file_sqmoMixerMotion_step_in_file_sqArray_e(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0x50007);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0x10294a20u);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(0x10294a30u);
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(0x10294aa0u);
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0x10294b80u);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(0x10295670u);
;
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(0x10295630u);
;
      *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 36u) = (uint32_t)(0x3f800000);
;
      *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(0);
;
      uVar1 = (Sqgx_in_file_sqArray_e(4, 4, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
      *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(uVar1);
;
      *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
