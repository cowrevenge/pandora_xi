/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b09c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskIOLoadByFormat_102b09c0.h"

void sqskIOLoadByFormat(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028a1f0u)(in_esi, 272341296u);
      if (cVar1 == '\0') {
        cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028a1f0u)(in_esi, 272341292u);
        if (cVar1 == '\0') {
          ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102858b0u)(272316316u, 272365604u, 45u);
          ((uint32_t (*)(uint32_t))(uintptr_t)0x102858b0u)(272341216u);
          *out_eax = (uint32_t)(0); return;
        }
      }
      uVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102b0a80u)(param_1);
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
