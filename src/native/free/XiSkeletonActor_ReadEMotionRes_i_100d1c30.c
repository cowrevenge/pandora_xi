/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d1c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_ReadEMotionRes_i_100d1c30.h"
#include "CXiActor_GetModelByteEE_10084400.h"

void XiSkeletonActor_ReadEMotionRes_i(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if (param_2 < 0x40) {
        uVar1 = CXiActor_GetModelByteEE(XI_CAST(unsigned char *, param_1));
        switch(uVar1) {
        case 0:
        case 1:
        case 2:
        case 6:
        case 7:
          xi_st32(XI_PTR(unsigned char *, param_1) + (2208), (uint32_t)(param_2));
          xi_st8(XI_PTR(unsigned char *, param_1) + (2212), (uint8_t)(3));
        }
      }
      return;
/* COW_LIFTED END */
}
