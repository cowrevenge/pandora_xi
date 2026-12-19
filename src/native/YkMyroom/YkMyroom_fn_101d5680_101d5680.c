/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_101d5680_101d5680.h"
#include "YkMyroom_SetFurnitureInitedFlag_101d30f0.h"

void YkMyroom_fn_101d5680(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (xi_ld16(XI_PTR(unsigned char *, param_1) + (28)) == 1) {
        uVar1 = (YkMyroom_SetFurnitureInitedFlag(param_1, &pnx_callee_eax), 0u);
        pnx_gcall(0x101d3fc0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(uVar1));
      }
      return;
/* COW_LIFTED END */
}
