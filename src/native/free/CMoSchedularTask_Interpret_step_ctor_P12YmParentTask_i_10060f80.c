/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i_10060f80.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

void CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    (YmTask_ctor_P12YmParentTask(param_1, (*out_eax), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      this_00 = (uint32_t)((int)param_1 + 0x34);
      (CMoAttachments_Construct(this_00, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032bc3cu));
      xi_st32(XI_PTR(unsigned char *, this_00) + (0), (uint32_t)(0x1032bc68u));
      (CMoAttachments_SetCaster(XI_CAST(unsigned char *, this_00), param_3, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      (CMoAttachments_SetTarget(XI_CAST(unsigned char *, this_00), param_3, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
