/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "checkPostBoxCli_dirty_outgo_100f7fe0.h"

void checkPostBoxCli_dirty_outgo(uint32_t *param_1, uint32_t in_edi, uint32_t *out_eax, uint32_t *out_esi)
{
*out_esi = in_edi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uint32_t uVar3;
    uVar3 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 182224u)) & 0x3ff);
      iVar2 = -1;
      if (uVar3 != 0) {
        uVar1 = 1;
        iVar2 = 0;
        while ((uVar3 & uVar1) == 0) {
          uVar1 = uVar1 * 2;
          iVar2 = iVar2 + 1;
          if (7 < iVar2) {
            *out_eax = (uint32_t)(-1); return;
          }
        }
        *(uint32_t *)((char *)(param_1) + 182224u) = (uint32_t)(uintptr_t)(~uVar1 & (*(uint32_t *)((char *)(param_1) + 182224u)));
;
      }
      *out_eax = (uint32_t)(iVar2); return;
/* COW_LIFTED END */
}
