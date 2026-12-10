/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Quat_SetIdentityChained_10032a40.h"
#include "Quat_SetIdentityB_10032a50.h"

void Quat_SetIdentityChained(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (Quat_SetIdentityB(XI_CAST(uint32_t *, param_1)), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
