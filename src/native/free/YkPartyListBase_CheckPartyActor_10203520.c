/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBase_CheckPartyActor_10203520.h"
#include "YkPartyListBase_fn_10203540_10203540.h"

void YkPartyListBase_CheckPartyActor(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_1 != 0) {
        iVar1 = (YkPartyListBase_fn_10203540(xi_ld32(XI_PTR(unsigned char *, param_1) + (120)), out_eax), (*out_eax));
        if (-1 < iVar1) {
          XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(iVar1);
;
        }
      }
      return;
/* COW_LIFTED END */
}
