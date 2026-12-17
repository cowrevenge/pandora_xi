/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027e0f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Chn_ReleaseIfSet_1027e0f0.h"
#include "SqMatrixConnect_ReleaseConnection_1027e3d0.h"

uint32_t Chn_ReleaseIfSet(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 28u)) == 0) {
        return 0;
      }
      return SqMatrixConnect_ReleaseConnection(in_ecx, in_edx, 0u, in_edx, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (4))), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return 1;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
