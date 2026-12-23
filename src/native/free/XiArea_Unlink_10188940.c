/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiArea_Unlink_10188940.h"
#include "ZoneMap_FindPrevious_10188970.h"
#include "ZoneMap_GetCurrent_10188900.h"

void XiArea_Unlink(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) != 0) {
        iVar1 = (ZoneMap_GetCurrent(&pnx_callee_eax), 0u);
        if (iVar1 != param_1) {
          iVar1 = ZoneMap_FindPrevious(XI_CAST(unsigned char *, param_1), (pnx_esp - 0x4u), &pnx_callee_edx);
          if (iVar1 != 0) {
            xi_st32(XI_PTR(unsigned char *, iVar1) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (4))));
          }
        }
      }
      return;
/* COW_LIFTED END */
}
