/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "Acter_IndexIfMatchesKinds_100a0010.h"
#include "YkMyroom_fn_100fc300_100fc300.h"

void YkMyroom_fn_100a0080(uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    short sVar1;
    uint32_t uVar2;
    int iVar3;
    uVar2 = (YkMyroom_fn_100fc300(&pnx_callee_eax), pnx_callee_eax);
      if (((short)uVar2 != 0) && (sVar1 = Acter_IndexIfMatchesKinds(uVar2, in_eax), sVar1 != 0)) {
        return;
      }
      iVar3 = 0;
      do {
        sVar1 = Acter_IndexIfMatchesKinds(iVar3, in_eax);
        if (sVar1 != 0) {
          return;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0x900);
      return;
/* COW_LIFTED END */
}
