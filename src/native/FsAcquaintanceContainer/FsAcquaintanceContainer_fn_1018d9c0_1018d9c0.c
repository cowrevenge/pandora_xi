/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d9c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsAcquaintanceContainer_fn_1018d9c0_1018d9c0.h"
#include "FsAcquaintanceContainer_fn_1018da10_1018da10.h"

void FsAcquaintanceContainer_fn_1018d9c0(uint32_t param_1, uint32_t param_2, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    if (param_2 == (uint32_t)0x0) {
        (FsAcquaintanceContainer_fn_1018da10(XI_CAST(uint32_t *, param_1)), 0u);
        return;
      }
      iVar2 = (param_1 + 0x10e) - (int)param_2;
      do {
        cVar1 = xi_ld8(XI_PTR(unsigned char *, param_2) + (0));
        xi_st8(XI_PTR(unsigned char *, param_2 + 1u * (uint32_t)(iVar2)), (uint8_t)(cVar1));
        param_2 = param_2 + 1;
      } while (cVar1 != '\0');
      return;
/* COW_LIFTED END */
}
