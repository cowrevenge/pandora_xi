/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_OnRecvRequest_10133830.h"
#include "gcEquipClearInspectTable_100e55f0.h"

void CTkInspect_OnRecvRequest(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_2 & 0x838) != 0) {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
          ((uint32_t (*)(void))(uintptr_t)0x10134760u)();
        }
        (gcEquipClearInspectTable(&pnx_callee_eax), 0u);
      }
      return;
/* COW_LIFTED END */
}
