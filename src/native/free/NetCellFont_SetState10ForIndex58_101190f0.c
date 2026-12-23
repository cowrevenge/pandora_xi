/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101190f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_SetState10ForIndex58_101190f0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void NetCellFont_SetState10ForIndex58(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((int16_t)(0) < (int16_t)(xi_ld16(XI_PTR(unsigned char *, param_1) + (88))))) {
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, param_1), 16u, in_eax, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
