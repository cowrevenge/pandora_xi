/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102729a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_global_state_small_b_102729a0.h"

void StAvatar_global_state_small_b(uint32_t param_1, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_1;
*out_edx = (XI_GLOBAL(uint32_t, 0x1099b164u));
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((0x0u & 0xffffff00u) | ((uint32_t)((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b164u)) + xi_ld32(XI_PTR(unsigned char *, 0x1099bb74u + 4u * (uint32_t)(param_1))))) == '\x01') & 0xffu)); return;
/* COW_LIFTED END */
}
