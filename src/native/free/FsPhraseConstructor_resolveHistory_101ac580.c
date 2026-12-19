/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ac580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPhraseConstructor_resolveHistory_101ac580.h"
#include "FsHistory_addString_101a1470.h"
#include "FsHistory_reset_101a16b0.h"

void FsPhraseConstructor_resolveHistory(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this_00;
    int iVar1;
    uint32_t uVar2;
    this_00 = (uint32_t)((int)param_1 + 0xa8);
      (FsHistory_reset(this_00, &pnx_callee_eax), 0u);
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (2644)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (2640))) {
        uVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (2184));
        iVar1 = (int)param_1 + 0x88c;
      }
      else {
        uVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (2184));
        iVar1 = (int)param_1 + 0x6c4;
      }
      pnx_gcall(0x101a1580u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(iVar1), (uint32_t)(uintptr_t)(uVar2));
      FsHistory_addString(XI_CAST(unsigned char *, this_00), 272448644u, 0u, 0u, 0u, 0u, in_edx, in_edx, &pnx_callee_edx);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
