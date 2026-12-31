/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_SelectAdjectiveForm_10258f20.h"

void DmsgText_SelectAdjectiveForm(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_2 == 0) {
        if (param_1 == 0) {
          if ((param_3 == 0) || (param_3 == 2)) {
            *out_eax = (uint32_t)(0x1038a278u); return;
          }
        }
        else if (param_1 == 1) {
          if ((param_3 == 0) || (param_3 == 2)) {
            *out_eax = (uint32_t)(0x1038a27cu); return;
          }
        }
        else if (param_1 == 2) {
          if (param_3 != 0) {
            if (param_3 == 1) {
              *out_eax = (uint32_t)(0x1038a280u); return;
            }
            if (param_3 != 2) {
              *out_eax = (uint32_t)(0x103d3c84u); return;
            }
          }
          *out_eax = (uint32_t)(0x1038a284u); return;
        }
      }
      *out_eax = (uint32_t)(0x103d3c84u); return;
/* COW_LIFTED END */
}
