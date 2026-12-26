/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBone_logic_small_a_10291a80.h"

void sqskBone_logic_small_a(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (144), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (140)) + xi_ld32(XI_PTR(unsigned char *, param_1) + (136)) + xi_ld32(XI_PTR(unsigned char *, param_1) + (132))));
      return;
/* COW_LIFTED END */
}
