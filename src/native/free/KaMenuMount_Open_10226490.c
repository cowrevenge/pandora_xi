/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMount_Open_10226490.h"
#include "KaMenuMount_menu_subwindo_10226870.h"

void KaMenuMount_Open(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == '\x01') {
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272130512u, 1u, 0u);
      }
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272130644u, 1u, 0u);
      (KaMenuMount_menu_subwindo(param_1, 0u, 0u, 0u), 0u);
      xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667144u))) + (20), (uint32_t)(2));
      return;
/* COW_LIFTED END */
}
