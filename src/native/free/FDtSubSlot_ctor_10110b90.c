/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSubSlot_ctor_10110b90.h"
#include "FDtObject_ctor_10112550.h"
#include "FDtSubSlot_FDtSubSlot_assign_10110bf0.h"
#include "GNString_fn_10109110_10109110.h"

void FDtSubSlot_ctor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (FDtObject_ctor(XI_CAST(uint32_t *, param_1), 0), 0u);
      *out_eax = (GNString_fn_10109110((param_1 + 12u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10332ec4u));
      *out_eax = FDtSubSlot_FDtSubSlot_assign(XI_CAST(struct FDtSubSlot *, param_1), param_2, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_edx);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
