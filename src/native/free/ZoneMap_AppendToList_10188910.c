/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_AppendToList_10188910.h"
#include "ZoneMap_GetCurrent_10188900.h"
#include "ZoneMap_GetTail_101889a0.h"

void ZoneMap_AppendToList(uint32_t param_1, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) != 0) {
        iVar1 = (ZoneMap_GetCurrent(&pnx_callee_eax), 0u);
        if (iVar1 != param_1) {
          iVar1 = ZoneMap_GetTail(in_edx, &pnx_callee_edx);
          xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(param_1));
          xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
        }
      }
      return;
/* COW_LIFTED END */
}
