/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101569b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_ConstructFields_101569b0.h"
#include "IsPlayerDead_101569f0.h"

void TargetMenu_ConstructFields(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_eax = param_9;
*out_edx = param_7;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103351d8u));
      (IsPlayerDead(XI_CAST(unsigned char *, param_2), param_3, param_4, param_5, param_6, param_7, param_8, param_4, out_edx), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
