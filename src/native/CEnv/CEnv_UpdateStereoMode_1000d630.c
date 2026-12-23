/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CEnv_UpdateStereoMode_1000d630.h"
#include "CEnv_CEnv_IsStereoMode_1000d660.h"

void CEnv_UpdateStereoMode(uint32_t param_1, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    short sVar2;
    xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)((XI_GLOBAL(uint32_t, 0x10456abcu))));
      cVar1 = CEnv_CEnv_IsStereoMode(XI_CAST(struct CEnv *, param_1));
      if (cVar1 != '\0') {
        sVar2 = xi_ld16(XI_PTR(unsigned char *, param_1) + (28)) + 1;
        if (3 < sVar2) {
          sVar2 = 0;
        }
        xi_st16(XI_PTR(unsigned char *, param_1) + (28), (uint16_t)(sVar2));
      }
      return;
/* COW_LIFTED END */
}
