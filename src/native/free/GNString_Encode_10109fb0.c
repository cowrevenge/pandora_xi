/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_Encode_10109fb0.h"
#include "GNString__copyData_101092c0.h"

void GNString_Encode(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (4))) + (4));
      }
      GNString__copyData(XI_CAST(unsigned char *, param_2), uVar1, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      ((uint32_t (*)(uint32_t))(uintptr_t)0x10109f10u)(param_3);
      return;
/* COW_LIFTED END */
}
