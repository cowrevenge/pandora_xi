/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_GetPrefixByFlags2_1025a780.h"

void DmsgText_GetPrefixByFlags2(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if (param_1 == 0) {
        if (param_2 != 0) {
          *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a300u))); return;
        }
        if ((param_3 == 0) || (puVar1 = (XI_GLOBAL(uint32_t, 0x1038a2fcu)), param_4 != 0)) {
          puVar1 = (XI_GLOBAL(uint32_t, 0x1038a2f8u));
        }
        *out_eax = (uint32_t)(puVar1); return;
      }
      if (param_1 == 1) {
        if (param_2 != 0) {
          *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a30cu))); return;
        }
        if ((param_3 == 0) || (param_4 != 0)) {
          *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a304u))); return;
        }
        *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a308u))); return;
      }
      if (param_1 != 3) {
        *out_eax = (uint32_t)(0x103d3c84u); return;
      }
      if (param_2 != 0) {
        *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a318u))); return;
      }
      if ((param_3 == 0) || (param_4 != 0)) {
        *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a310u))); return;
      }
      *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1038a314u))); return;
/* COW_LIFTED END */
}
