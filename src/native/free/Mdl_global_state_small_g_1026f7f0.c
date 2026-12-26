/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026f7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_global_state_small_g_1026f7f0.h"

void Mdl_global_state_small_g(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
*out_eax = param_1;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1099aedcu));
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 * 0xc0 + 0x90 + (XI_GLOBAL(uint32_t, 0x1099aedcu))))));
      return;
/* COW_LIFTED END */
}
