/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009aaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"

void XiAtelBuff_XiAtelBuff_can_dig(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t bVar2;
    cVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100956a0u)(255u);
      if (cVar1 != '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      bVar2 = xi_ld8(XI_PTR(unsigned char *, in_ecx) + (291)) & 7;
      if (((bVar2 == 2) || (bVar2 == 3)) || (bVar2 == 4)) {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
