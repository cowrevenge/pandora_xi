/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022fb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_ResetLoadMes_wrapper_shared_step_1022fb10.h"
#include "quest_do_free_buffers_1022f8a0.h"
#include "quest_window_set_page2_1022fa10.h"
#include "quest_window_set_page_1022f670.h"

uint32_t KaHelpMes_ResetLoadMes_wrapper_shared_step(uint32_t *param_1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 104u)));
      if (iVar1 == 0) {
        return (quest_window_set_page(XI_CAST(unsigned char *, (*out_ecx)), in_eax, in_ebx, in_edi, (*out_edx), in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        return 1;
      }
      if (iVar1 == 1) {
        return (quest_do_free_buffers(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebx, in_edi, (*out_edx), in_esi, in_edi, in_esi, pnx_esp, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        return 1;
      }
      if (iVar1 == 2) {
        return (quest_window_set_page2(XI_CAST(unsigned char *, (*out_ecx)), 0u, (*out_edx), 0u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        return 1;
      }
      return 0;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
