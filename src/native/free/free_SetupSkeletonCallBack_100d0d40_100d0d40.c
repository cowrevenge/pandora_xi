/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d0d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_SetupSkeletonCallBack_100d0d40_100d0d40.h"
#include "XiActor_SetModel_10085010.h"

void free_SetupSkeletonCallBack_100d0d40(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_3 == (*(uint32_t *)((char *)(param_1) + 2540u))) && (param_2 != 0)) {
        (XiActor_SetModel(XI_CAST(uint32_t *, in_esi), param_2), 0u);
        pnx_gcall(0x100cf750u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(param_2));
      }
      return;
/* COW_LIFTED END */
}
