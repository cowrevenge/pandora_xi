/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cursor_HasTargetHover_10126270.h"
#include "CTkInputCtrl_GetMouseTarget_10158d90.h"

void Cursor_HasTargetHover(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (CTkInputCtrl_GetMouseTarget(in_ecx, in_eax, in_ecx, in_edx), 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(iVar1 != 0) & 0xffu)); return;
/* COW_LIFTED END */
}
