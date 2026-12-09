/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230ba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step_10230ba0.h"

void MenuPanelsSubD_do_confirm_clear_furniture_close_shared_step(uint32_t param_1, uint32_t in_eax, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    puVar1 = 0x1048058cu;
      do {
        if ((xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) & 0xfff) == (param_1 & 0xffff)) {
          *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((((uint32_t)(((uint32_t)puVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))) & 0xffu)); return;
        }
        puVar1 = puVar1 + 4u * (uint32_t)(1);
      } while ((int)puVar1 < 0x104805b4);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)((uint32_t)puVar1 & 0xffffff00) & 0xffu)); return;
/* COW_LIFTED END */
}
