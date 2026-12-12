/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlCursol_SetResourceData_10119e20.h"
#include "CTkDrawCtrlCursol_ShapeInit_10119e70.h"

void CTkDrawCtrlCursol_SetResourceData(uint32_t param_1, uint32_t param_2, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(param_2));
      (CTkDrawCtrlCursol_ShapeInit(XI_CAST(unsigned char *, param_1), 0u), 0u);
      return;
/* COW_LIFTED END */
}
