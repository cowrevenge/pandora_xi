/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025df50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "input_action_table_count_used_1025df50.h"

void input_action_table_count_used(uint32_t param_1, uint32_t *out_eax)
{
*out_eax = 0u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = 0;
      do {
        if (xi_ld8(XI_PTR(unsigned char *, param_1) + (0)) == '\0') {
          *out_eax = (uint32_t)(iVar1); return;
        }
        iVar1 = iVar1 + 1;
        param_1 = param_1 + 4;
      } while ((short)iVar1 < 0x100);
      *out_eax = (uint32_t)((((uint32_t)((short)((uint32_t)iVar1 >> 0x10)) & 0xffffu) << 16 | ((uint32_t)(0xffff) & 0xffffu))); return;
/* COW_LIFTED END */
}
