/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10055570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_fn_10055570_10055570.h"
#include "CMoTask_Constructor_10074740.h"
#include "LinkNode_Init_10055240.h"

void YmElem_fn_10055570(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = CMoTask_Constructor(XI_CAST(unsigned char *, param_1), (*out_eax), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx);
      *out_eax = (LinkNode_Init(XI_CAST(uint32_t *, (in_esi + 52u))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032aeb0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (60), (uint32_t)(0x100555a0u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (64), (uint32_t)(param_1));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
