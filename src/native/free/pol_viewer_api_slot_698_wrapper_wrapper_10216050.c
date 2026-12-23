/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pol_viewer_api_slot_698_wrapper_wrapper_10216050.h"
#include "pol_viewer_api_slot_698_wrapper_10216480.h"

void pol_viewer_api_slot_698_wrapper_wrapper(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (param_1 != 0) {
        iVar1 = (pol_viewer_api_slot_698_wrapper(0u, 0u, param_1, param_2, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (iVar1 == 0) {
          *out_eax = (uint32_t)(0xffffffff); return;
        }
      }
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
