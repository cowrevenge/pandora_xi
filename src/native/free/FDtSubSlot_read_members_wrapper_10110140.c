/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSubSlot_read_members_wrapper_10110140.h"
#include "FDtSubSlot_FDtSubSlot_read_members_10112590.h"

void FDtSubSlot_read_members_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != param_2) {
        (FDtSubSlot_FDtSubSlot_read_members(XI_CAST(uint32_t *, param_1), XI_CAST(uint32_t *, in_edi)), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (8))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (12))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (16))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (20))));
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
