/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHandOver_CTkHandOver_OnRecvRequest_10139a00.h"
#include "CTkHandOver_HandOverCancel_10139e10.h"

void CTkHandOver_CTkHandOver_OnRecvRequest(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) && ((param_2 & 0x838) != 0)) {
        (CTkHandOver_HandOverCancel(XI_CAST(uint32_t *, param_1), in_eax, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
