/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step_10108110.h"

void YkWndSearchMenuZone_menu_arealist_step_SetItem_inner_step_a_inner_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = 0;
      if ((XI_GLOBAL(uint32_t, 0x10364880u)) != -1) {
        iVar1 = (XI_GLOBAL(uint32_t, 0x10364880u));
        do {
          if (iVar1 == param_1 * 0x400000) {
            *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, iVar2 * 8) + (271993068))); return;
          }
          iVar1 = xi_ld32(XI_PTR(unsigned char *, 0x10364888u + 4u * (uint32_t)(iVar2 * 2)));
          iVar2 = iVar2 + 1;
        } while (iVar1 != -1);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
