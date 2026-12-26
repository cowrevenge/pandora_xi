/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Camera_SetClearColorRGB_10014d90.h"
#include "Camera_SetClearColorPacked_10014db0.h"

void Camera_SetClearColorRGB(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_3;
*out_ecx = param_2;
*out_edx = param_1;
*out_ecx = (XI_GLOBAL(uint32_t, 0x104568fcu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (Camera_SetClearColorPacked(XI_CAST(uint32_t *, (*out_ecx)), param_1, param_2, param_3, out_eax, out_edx), (*out_eax));
      return;
/* COW_LIFTED END */
}
