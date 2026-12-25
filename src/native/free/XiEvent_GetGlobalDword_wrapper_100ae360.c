/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ae360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_GetGlobalDword_wrapper_100ae360.h"
#include "XiEvent_GetGlobalDword_100ae350.h"
#include "operator_delete_10311bf0.h"

void XiEvent_GetGlobalDword_wrapper(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = XiEvent_GetGlobalDword();
      if (iVar1 != 2) {
        operator_delete((XI_GLOBAL(uint32_t, 0x10489908u)), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
      }
      XI_GLOBAL(uint32_t, 0x10489908u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
