/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10029390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmMcb_DeleteLowPriority_10029390.h"
#include "YmMcb_fn_10028c30_10028c30.h"
#include "YmMcb_fn_10028c50_10028c50.h"
#include "YmMcb_fn_10028c70_10028c70.h"
#include "YmMcb_fn_10028c90_10028c90.h"

void YmMcb_DeleteLowPriority(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (YmMcb_fn_10028c70(in_esi, (*out_eax), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (YmMcb_fn_10028c90(in_esi, (*out_eax), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (YmMcb_fn_10028c50(in_esi, (*out_eax), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (YmMcb_fn_10028c30(in_esi, (*out_eax), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
