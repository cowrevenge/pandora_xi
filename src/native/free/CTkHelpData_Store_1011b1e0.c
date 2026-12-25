/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011b1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkHelpData_Store_1011b1e0.h"
#include "CTkMenuData_fn_1011b1b0_1011b1b0.h"

void CTkHelpData_Store(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (CTkMenuData_fn_1011b1b0((int)param_1 + 4, XI_CAST(uint32_t *, param_2), 0x10), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_2) + (0))));
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
