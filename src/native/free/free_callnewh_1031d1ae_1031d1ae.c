/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031d1ae.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_callnewh_1031d1ae_1031d1ae.h"

void free_callnewh_1031d1ae(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x109b27acu)) != (uint32_t)0x0) {
        iVar1 = pnx_gcall((uint32_t)(uintptr_t)(in_eax), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_1));
        if (iVar1 != 0) {
          *out_eax = (uint32_t)(1); return;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
