/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101575e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_ctor_101575e0.h"
#include "CKaTarget_ctor_10159530.h"
#include "CTkInputCtrl_Init_101578f0.h"
#include "CTkInputCtrl_fn_101579b0_101579b0.h"

void CTkInputCtrl_ctor(uint32_t param_1, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CKaTarget_ctor(param_1, &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (CKaTarget_ctor((in_esi + 40u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      *out_eax = (CTkInputCtrl_Init(XI_CAST(uint32_t *, in_esi), 0u, &pnx_callee_edx), 0u);
      *out_eax = (CTkInputCtrl_fn_101579b0(XI_CAST(uint32_t *, in_esi)), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
