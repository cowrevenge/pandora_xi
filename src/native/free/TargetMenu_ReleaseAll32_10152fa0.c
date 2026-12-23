/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_ReleaseAll32_10152fa0.h"
#include "TargetMenu_ReleaseOne_10152fc0.h"

void TargetMenu_ReleaseAll32(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint8_t uVar2;
    int iVar3;
    uVar2 = 1;
      iVar3 = 0;
      do {
        cVar1 = (TargetMenu_ReleaseOne(iVar3, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (cVar1 == '\0') {
          uVar2 = 0;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x20);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(uVar2) & 0xffu)); return;
/* COW_LIFTED END */
}
