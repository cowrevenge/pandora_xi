/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmIcon_do_sqPlayOnlineGetIconFileNameEx_inner_step_101c7b40.h"

void YmIcon_do_sqPlayOnlineGetIconFileNameEx_inner_step(uint32_t param_1, uint32_t param_2, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t psVar2;
    psVar2 = (uint32_t)(param_1 + 0x10);
      iVar1 = 0;
      do {
        if ((int)xi_ld16(XI_PTR(unsigned char *, psVar2) + (0)) == (int)(param_2 + (param_2 >> 0x1f & 3U)) >> 2) {
          *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1 + iVar1 * 4))); return;
        }
        iVar1 = iVar1 + 1;
        psVar2 = psVar2 + 2u * (uint32_t)(1);
      } while (iVar1 < 4);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
