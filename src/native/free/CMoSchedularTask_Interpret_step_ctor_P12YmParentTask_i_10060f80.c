/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10060f80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i_10060f80.h"
#include "CMoAttachments_Construct_1003b540.h"

void CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10074790u)(in_eax);
      this_00 = (uint32_t)((int)param_1 + 0x34);
      (CMoAttachments_Construct(this_00, 0u, 0u, 0u, 0u, &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (116), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032bc3cu));
      xi_st32(XI_PTR(unsigned char *, this_00) + (0), (uint32_t)(0x1032bc68u));
      ((uint32_t (*)(uint32_t))(uintptr_t)0x1003b7b0u)(param_3);
      ((uint32_t (*)(uint32_t))(uintptr_t)0x1003b830u)(param_3);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
