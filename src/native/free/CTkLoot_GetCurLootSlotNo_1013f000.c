/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013f000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_GetCurLootSlotNo_1013f000.h"

void CTkLoot_GetCurLootSlotNo(uint32_t param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    uVar1 = xi_ld16(XI_PTR(unsigned char *, param_1) + (350));
      if ((uVar1 < xi_ld16(XI_PTR(unsigned char *, param_1) + (348))) && (uVar1 != 0xffff)) {
        *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(xi_ld16(XI_PTR(unsigned char *, uVar1 * 0x20 + 0x22 + param_1))) & 0xffffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffff0000u) | ((uint32_t)(0xffff) & 0xffffu)); return;
/* COW_LIFTED END */
}
