/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10268df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDeferredCommand_deleting_dtor_10268df0.h"
#include "CDeferredCommand_dtor_10268e10.h"
#include "operator_delete_10311bf0.h"

void CDeferredCommand_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CDeferredCommand_dtor(0u, XI_CAST(unsigned char *, 0u), param_1, in_edi, (*out_edx), in_esi, in_fs_base, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      if ((param_2 & 1) != 0) {
        operator_delete(in_esi, (*out_eax));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
