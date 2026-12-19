/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_slot_480_wrapper_100f1d00.h"
#include "pol_viewer_api_slot_480_1031044e.h"

void pol_viewer_api_slot_480_wrapper(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (xi_ld16(XI_PTR(unsigned char *, param_1) + (4)) != 0) {
        (pol_viewer_api_slot_480(XI_CAST(unsigned char *, in_ecx), (*out_edx)), 0u);
      }
      return;
/* COW_LIFTED END */
}
