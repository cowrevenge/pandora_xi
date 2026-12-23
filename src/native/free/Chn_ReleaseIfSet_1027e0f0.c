/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_ReleaseIfSet_1027e0f0.h"
#include "SqMatrixConnect_ReleaseConnection_1027e3d0.h"

uint32_t Chn_ReleaseIfSet(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 28u)) == 0) {
        return 0;
      }
      return SqMatrixConnect_ReleaseConnection((*out_ecx), 0u, pnx_esp, arg_0x4, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
