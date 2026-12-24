/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadMessageSetByState_shared_step_a_10155370.h"
#include "TargetMenuSubG_compute_indirect_101569a0.h"

void TargetMenu_LoadMessageSetByState_shared_step_a(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103350ecu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      (TargetMenuSubG_compute_indirect(XI_CAST(uint32_t *, (*out_ecx))), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10335168u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
