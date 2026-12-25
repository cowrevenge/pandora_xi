/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_Open_10056a50.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open_10056e80.h"
#include "YmScheduler_CalcTotalFrame_10056ae0.h"
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"

void YmScheduler_Open(uint32_t *param_1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((*(uint32_t *)((char *)(param_1) + 112u)) < 0x10000) {
        *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 112u)) + 0x50 + param_1);
;
        *(uint32_t *)((char *)(param_1) + 116u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 116u)) + param_1 + 0x50);
;
        *(uint32_t *)((char *)(param_1) + 120u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 120u)) + param_1 + 0x50);
;
        *out_eax = (YmScheduler_CalcTotalFrame(XI_CAST(unsigned char *, in_esi)), 0u);
        cVar1 = (YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (cVar1 != '\0') {
          *out_eax = YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(0u, XI_CAST(struct YmScheduler *, 0u), in_esi, 0u, 0u, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi);
        }
      }
      return;
/* COW_LIFTED END */
}
