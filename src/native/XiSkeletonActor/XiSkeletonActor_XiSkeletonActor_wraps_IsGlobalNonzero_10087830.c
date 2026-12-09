/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero_10087830.h"
#include "XiSkeletonActor_fn_10087670_10087670.h"

void XiSkeletonActor_XiSkeletonActor_wraps_IsGlobalNonzero(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = XiSkeletonActor_fn_10087670();
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(-(cVar1 != '\0') & (XI_GLOBAL(uint32_t, 0x10480825u))) & 0xffu)); return;
/* COW_LIFTED END */
}
