/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10324641.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10324641_10324641.h"
#include "free_lock_file_103171ad_103171ad.h"
#include "free_ungetc_lk_1032466a_1032466a.h"
#include "free_unlock_file_103171ff_103171ff.h"

void fn_10324641(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    *out_eax = (free_lock_file_103171ad(param_2, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      uVar1 = free_ungetc_lk_1032466a(param_1, param_2, (*out_eax), (*out_edx), (pnx_esp - 0xcu), &pnx_callee_edx);
      *out_eax = (free_unlock_file_103171ff(0u, 0u, param_2, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(uVar1); return;
/* COW_LIFTED END */
}
