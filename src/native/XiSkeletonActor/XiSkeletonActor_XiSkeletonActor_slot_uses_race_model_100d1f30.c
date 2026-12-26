/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d1f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_XiSkeletonActor_slot_uses_race_model_100d1f30.h"
#include "CXiActor_GetModelByteEE_10084400.h"

void XiSkeletonActor_XiSkeletonActor_slot_uses_race_model(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)param_2 < 0x20) {
        iVar1 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, param_1));
        if ((-1 < iVar1) && ((iVar1 < 2 || (iVar1 == 6)))) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (2208), (uint32_t)(param_2));
          xi_st8(XI_PTR(unsigned char *, param_1) + (2212), (uint8_t)(5));
        }
      }
      return;
/* COW_LIFTED END */
}
