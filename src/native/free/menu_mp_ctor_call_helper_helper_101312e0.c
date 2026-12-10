/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101312e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_ctor_call_helper_helper_101312e0.h"
#include "FFwTextLabel_ctor_compute_helper_10130f90.h"

void menu_mp_ctor_call_helper_helper(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FFwTextLabel_ctor_compute_helper(XI_CAST(uint32_t *, param_1)), 0u);
      xi_st32(XI_PTR(unsigned char *, in_ecx) + (0), (uint32_t)(0x10333660u));
      *out_eax = (uint32_t)(in_ecx); return;
/* COW_LIFTED END */
}
