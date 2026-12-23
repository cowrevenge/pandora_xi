/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102600e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseVideoRenderer_OnDirectRender_102600e0.h"
#include "CBaseVideoRenderer_ThrottleWait_102600b0.h"

void CBaseVideoRenderer_OnDirectRender(uint32_t *param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 244u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 248u) = (uint32_t)(5000000);
;
      pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (180))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 336u)))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 340u)))));
      (CBaseVideoRenderer_ThrottleWait(XI_CAST(unsigned char *, in_esi), (pnx_esp - 0x4u)), 0u);
      return;
/* COW_LIFTED END */
}
