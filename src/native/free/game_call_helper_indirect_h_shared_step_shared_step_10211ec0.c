/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10211ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_call_helper_indirect_h_shared_step_shared_step_10211ec0.h"
#include "YkBuffer_wraps_mojishadow_do_next_char_to_sq_102173e0.h"

void game_call_helper_indirect_h_shared_step_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (8))), 0x10u, 0u, 0u, 0u, 0u);
      if (iVar1 != 0) {
        (YkBuffer_wraps_mojishadow_do_next_char_to_sq(iVar1, param_2, param_3, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u), &pnx_callee_ecx, out_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
