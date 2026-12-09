/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100db9b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_global_state_small_a_100db9b0.h"

void NT_global_state_small_a(uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(0) & 0xffffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)((((uint32_t)((short)((uint32_t)(XI_GLOBAL(uint32_t, 0x104dfd98u)) >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (265614))) & 0xffffu))) & 0xffffu)); return;
/* COW_LIFTED END */
}
