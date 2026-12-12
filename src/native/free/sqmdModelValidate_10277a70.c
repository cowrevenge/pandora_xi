/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10277a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdModelValidate_10277a70.h"

void sqmdModelValidate(uint32_t *param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 168u)));
      if ((uVar1 & 1) == 0) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102858b0u)(272316316u, 272316396u, 119u);
        uVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102858b0u)(272316488u);
        *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
      }
      if ((uVar1 & 2) == 0) {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102858b0u)(272316316u, 272316396u, 125u);
        uVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102858b0u)(272316444u);
        *out_eax = (uint32_t)(uVar1 & 0xffffff00); return;
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((((uint32_t)((uVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(0xff) & 0xffu))) & 0xffu)); return;
/* COW_LIFTED END */
}
