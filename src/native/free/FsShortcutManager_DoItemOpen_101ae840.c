/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsShortcutManager_DoItemOpen_101ae840.h"
#include "KmItem_SortSet_1021c7a0.h"

void FsShortcutManager_DoItemOpen(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    KmItem_SortSet(XI_CAST(unsigned char *, in_ecx), 0u, 1u);
      xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (144), (uint8_t)(1));
      ((uint32_t (*)(uint32_t))(uintptr_t)0x101f23a0u)((XI_GLOBAL(uint32_t, 0x10663754u)));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
