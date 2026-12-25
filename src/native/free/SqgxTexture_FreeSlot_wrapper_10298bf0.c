/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10298bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxTexture_FreeSlot_wrapper_10298bf0.h"
#include "SqgxTexture_FreeSlot_10281a90.h"
#include "sqrdTextureFind_in_file_sqimImage_10298560.h"

void SqgxTexture_FreeSlot_wrapper(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 28u)) != 0) {
        *out_eax = (sqrdTextureFind_in_file_sqimImage(XI_CAST(uint32_t *, (*out_eax)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      if (((int32_t)(-1) < (int32_t)((*(uint32_t *)((char *)(param_1) + 20u))))) {
        *out_eax = (uint32_t)(uintptr_t)((SqgxTexture_FreeSlot(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 20u))), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx), 0u));
      }
      if (((int32_t)(-1) < (int32_t)((*(uint32_t *)((char *)(param_1) + 24u))))) {
        *out_eax = (uint32_t)(uintptr_t)((SqgxTexture_FreeSlot(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 24u))), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx), 0u));
      }
      return;
/* COW_LIFTED END */
}
