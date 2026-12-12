/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcInitBlack_100e0560.h"
#include "gcInitBlack_shared_step_100e05c0.h"

void gcInitBlack(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      (gcInitBlack_shared_step(), 0u);
      xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108186), (uint16_t)(5));
      cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100fc3b0u)(65u, 269354528u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)(0); return;
      }
      cVar1 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100fc3b0u)(66u, 269354864u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      uVar2 = ((uint32_t (*)(void))(uintptr_t)0x100dc080u)();
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (108180), (uint32_t)(uVar2));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
