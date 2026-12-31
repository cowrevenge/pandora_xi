/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10074790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_ctor_P12YmParentTask_10074790.h"
#include "YmParentTask_Link_100747d0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100749f0_100749f0.h"

void YmTask_ctor_P12YmParentTask(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032c978u));
      *out_eax = YmTask_fn_100748f0(XI_CAST(struct YmTask *, param_1), (*out_edx), &pnx_callee_edx);
      *out_eax = (YmTask_fn_100749f0(in_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (YmParentTask_Link(XI_CAST(unsigned char *, in_esi), param_2, (pnx_sp0_src - 0xcu), param_2), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
