/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b44e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeLOADEVENTSCHEDULER2_100b44e0.h"
#include "XiEvent_CodeLOADSCHEDULER_100b4390.h"

void XiEvent_CodeLOADEVENTSCHEDULER2(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (XiEvent_CodeLOADSCHEDULER(XI_CAST(unsigned char *, (*out_ecx)), 51183u, 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
