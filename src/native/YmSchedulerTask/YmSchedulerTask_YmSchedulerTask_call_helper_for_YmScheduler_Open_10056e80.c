/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open_10056e80.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_10056e50.h"
#include "YmSchedulerTask_YmSchedulerTask_find_target_command_10056dd0.h"

void YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    cVar1 = YmSchedulerTask_YmSchedulerTask_call_helper(XI_CAST(struct YmSchedulerTask *, param_1), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      iVar2 = YmSchedulerTask_YmSchedulerTask_find_target_command(XI_CAST(struct YmSchedulerTask *, (*out_ecx)), 162u);
      *out_eax = (uint32_t)(iVar2 == 0); return;
/* COW_LIFTED END */
}
