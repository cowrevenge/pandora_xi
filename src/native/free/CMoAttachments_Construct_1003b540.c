/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003b540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoAttachments_Construct_1003b540.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "YmAttachments_fn_1003b640_1003b640.h"

void CMoAttachments_Construct(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, (in_esi + 32u))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032ab08u));
      *out_eax = (YmAttachments_fn_1003b640(in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
