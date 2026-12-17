/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ee20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_GetNodeIfNotClosed_1015ee20.h"
#include "CTkMenuMng_fn_10126550_10126550.h"

void TargetMenu_GetNodeIfNotClosed(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = CTkMenuMng_fn_10126550(in_eax, in_edx);
      if (uVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(uVar1 & ~-(uint32_t)(xi_ld8(XI_PTR(unsigned char *, uVar1) + (112)) != '\0')); return;
/* COW_LIFTED END */
}
