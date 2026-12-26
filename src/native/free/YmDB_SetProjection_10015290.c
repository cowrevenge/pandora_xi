/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_SetProjection_10015290.h"
#include "camera_manager_set_fov_100152b0.h"

void YmDB_SetProjection(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;
*out_ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (camera_manager_set_fov(XI_CAST(uint32_t *, (*out_ecx)), (*out_eax), out_eax), (*out_eax));
      return;
/* COW_LIFTED END */
}
