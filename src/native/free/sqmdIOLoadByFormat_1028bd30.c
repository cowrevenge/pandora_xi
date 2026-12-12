/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028bd30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOLoadByFormat_1028bd30.h"

void sqmdIOLoadByFormat(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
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
          cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028a1f0u)(in_esi, 272341288u);
          if (cVar1 == '\0') {
            cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1028a1f0u)(in_esi, 272341284u);
            if (cVar1 == '\0') {
              cVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102859c0u)(in_esi);
              if (cVar1 == '\0') {
                ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102858b0u)(272316316u, 272341240u, 54u);
                ((uint32_t (*)(uint32_t))(uintptr_t)0x102858b0u)(272341216u);
                *out_eax = (uint32_t)(0); return;
              }
              uVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10287d80u)(in_esi);
              *out_eax = (uint32_t)(uVar2); return;
            }
          }
          uVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1028c090u)(param_1);
          *out_eax = (uint32_t)(uVar2); return;
        }
      }
      uVar2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1028bec0u)(param_1);
      *out_eax = (uint32_t)(uVar2); return;
/* COW_LIFTED END */
}
