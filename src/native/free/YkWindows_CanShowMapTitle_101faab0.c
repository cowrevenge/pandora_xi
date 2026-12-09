/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101faab0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_CanShowMapTitle_101faab0.h"

void YkWindows_CanShowMapTitle(uint32_t *param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((((((int32_t)((*(uint32_t *)((char *)(param_1) + 252u))) < (int32_t)(0))) || ((*(uint16_t *)((char *)(param_1) + 256u)) != 0x11e)) ||
          ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0)) || ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))) + (8)) == 0 || ((*(uint32_t *)((char *)(param_1) + 152u)) == 0)))
         ) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
