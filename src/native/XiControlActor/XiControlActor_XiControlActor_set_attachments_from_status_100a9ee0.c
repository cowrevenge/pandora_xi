/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_set_attachments_from_status_100a9ee0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "glow_tasks_walk_100749b0.h"

void XiControlActor_XiControlActor_set_attachments_from_status(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);
*out_ecx = in_edi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = CXiSchStatus_fn_1018ca20(XI_CAST(struct CXiSchStatus *, (*out_ecx)), 0u, (pnx_esp - 0x4u), &pnx_callee_edx);
      uVar2 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, 0u), param_3, (*out_ecx), (*out_edx), &pnx_callee_edx);
      *out_eax = (CMoAttachments_SetCaster(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x34)), uVar2, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (CMoAttachments_SetTarget(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x34)), uVar1, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (120), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, param_1) + (124), (uint32_t)(param_3));
      *out_eax = (glow_tasks_walk(param_1, 15u, in_edi, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
