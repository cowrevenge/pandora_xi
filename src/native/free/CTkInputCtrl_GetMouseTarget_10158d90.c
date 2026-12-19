/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10158d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_GetMouseTarget_10158d90.h"

void CTkInputCtrl_GetMouseTarget(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    pnx_gcall(0x10083750u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(param_1 + 0x8c), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (96))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (100))));
      xi_st8(XI_PTR(unsigned char *, param_1) + (85), (uint8_t)(0));
      return;
/* COW_LIFTED END */
}
