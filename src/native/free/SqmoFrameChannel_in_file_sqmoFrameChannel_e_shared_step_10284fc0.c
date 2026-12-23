/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10284fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step_10284fc0.h"
#include "SqgxVertexShaderRelease_forward_indirect_10284fb0.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_e_shared_step(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = (SqgxVertexShaderRelease_forward_indirect(XI_CAST(unsigned char *, (*out_ecx)), param_1, (pnx_esp - 0x8u), param_1), 0u);
      if ((iVar1 != 0) && (iVar2 = 0, ((int32_t)(0) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)))))) {
        do {
          xi_st32(XI_PTR(unsigned char *, iVar1 + iVar2 * 4), (uint32_t)(0));
          iVar2 = iVar2 + 1;
        } while (((int32_t)(iVar2) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)))));
      }
      return;
/* COW_LIFTED END */
}
