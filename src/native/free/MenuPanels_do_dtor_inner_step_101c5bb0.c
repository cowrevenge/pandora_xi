/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_do_dtor_inner_step_101c5bb0.h"

void MenuPanels_do_dtor_inner_step(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    iVar1 = 0;
      if (0 < (int)(*(uint32_t *)((char *)(param_1) + 8u))) {
    piVar2 = (uint32_t)(uintptr_t)((uint32_t)(*(uint32_t *)((char *)(param_1) + 0u)));
        do {
          if ((xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) != 0) && (xi_ld32(XI_PTR(unsigned char *, piVar2) + (4)) == param_2)) {
            *out_eax = (uint32_t)(iVar1); return;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 4u * (uint32_t)(4);
        } while (iVar1 < (int)(*(uint32_t *)((char *)(param_1) + 8u)));
      }
      *out_eax = (uint32_t)(-1); return;
/* COW_LIFTED END */
}
