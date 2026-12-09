/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018df40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_recruitlist_show_message_inner_step_1018df40.h"

void cmd_recruitlist_show_message_inner_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    int iVar2;
    puVar1 = (uint32_t)(param_1 + 0x18);
      iVar2 = 0x40;
      do {
        xi_st8(XI_PTR(unsigned char *, puVar1) + (-16), (uint8_t)(0));
        xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(0));
        puVar1 = puVar1 + 4u * (uint32_t)(5);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
