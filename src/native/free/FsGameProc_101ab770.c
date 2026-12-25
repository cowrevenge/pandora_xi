/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsGameProc_101ab770.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "TextInputFiles_CommitPending8C_1018d980.h"

void FsGameProc(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1066268cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((XI_GLOBAL(uint32_t, 0x1066268cu)) != 0) {
        *out_eax = (TextInputFiles_CommitPending8C((*out_ecx)), 0u);
      }
      cVar1 = CTkInputCtrl_fn_10123a70(0x3f, 0xb9, 1, (*out_edx), (pnx_esp - 0x14u), 0xb9, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar1 != '\0') {
        *out_eax = pnx_gcall_at(pnx_esp, 0x10080dc0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 272083836u, 1u);
      }
      cVar1 = CTkInputCtrl_fn_10123a70(0x3f, 0xba, 1, (*out_edx), (pnx_esp - 0x14u), 0xba, 0xffffffff, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      if (cVar1 != '\0') {
        *out_eax = pnx_gcall_at(pnx_esp, 0x10080dc0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 272083828u, 1u);
      }
      return;
/* COW_LIFTED END */
}
