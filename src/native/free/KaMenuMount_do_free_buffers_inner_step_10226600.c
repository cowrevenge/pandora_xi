/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMount_do_free_buffers_inner_step_10226600.h"

void KaMenuMount_do_free_buffers_inner_step(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_ecx = param_1;
*out_edx = (XI_GLOBAL(uint32_t, 0x10667160u));
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (uint32_t)((0x0u & 0xffff0000u) | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667160u)) + param_1 * 2))) & 0xffffu)); return;
/* COW_LIFTED END */
}
