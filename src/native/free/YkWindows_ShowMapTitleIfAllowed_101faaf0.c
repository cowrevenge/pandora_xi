/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101faaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_ShowMapTitleIfAllowed_101faaf0.h"
#include "YkWindows_CanShowMapTitle_101faab0.h"

void YkWindows_ShowMapTitleIfAllowed(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (YkWindows_CanShowMapTitle(XI_CAST(uint32_t *, param_1), &pnx_callee_eax), 0u);
      if (cVar1 != '\0') {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101fa680u)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608)), xi_ld32(XI_PTR(unsigned char *, in_ecx) + (252)), 2);
      }
      return;
/* COW_LIFTED END */
}
