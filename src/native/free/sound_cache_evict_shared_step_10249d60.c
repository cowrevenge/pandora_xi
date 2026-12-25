/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10249d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_cache_evict_shared_step_10249d60.h"
#include "operator_delete_10311bf0.h"
#include "sound_cache_evict_shared_step_shared_step_10249cb0.h"

void sound_cache_evict_shared_step(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (sound_cache_evict_shared_step_shared_step((*out_eax)), 0u);
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0xffffffff);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      *out_eax = (uint32_t)(uintptr_t)(operator_delete((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u))), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx));
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
