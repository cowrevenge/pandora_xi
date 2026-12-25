/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10056b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmScheduler_OffsetExecute_10056b20.h"
#include "Scheduler_CreateTask_10056ce0.h"
#include "Task_RunAsCurrent_100748c0.h"
#include "YmResource_AddRef_10071e90.h"
#include "YmSchedulerTask_TimeOffset_100575a0.h"

void YmScheduler_OffsetExecute(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    char cVar2;
    uint32_t this_00;
    *out_eax = (YmResource_AddRef(param_1, (*out_eax), param_1, (*out_edx), &pnx_callee_eax, &pnx_callee_edx), 0u);
      this_00 = (uint32_t)Scheduler_CreateTask(0u, XI_CAST(unsigned char *, 0u), param_1, param_2, param_2, 0, 0, (*out_edx), in_esi, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      uVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (116));
      xi_st32(XI_PTR(unsigned char *, this_00) + (140), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, this_00) + (136), (uint32_t)(uVar1));
      if (param_3 != 0) {
        cVar2 = YmSchedulerTask_TimeOffset(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_3, (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), param_3, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        if (cVar2 != '\0') {
          *out_eax = (uint32_t)((uint32_t)0x0); return;
        }
      }
      *out_eax = (Task_RunAsCurrent(this_00, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(this_00); return;
/* COW_LIFTED END */
}
