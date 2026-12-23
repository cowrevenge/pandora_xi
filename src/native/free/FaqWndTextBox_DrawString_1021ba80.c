/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021ba80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndTextBox_DrawString_1021ba80.h"
#include "FaqWndTextBox_drawClipString_1021b3f0.h"

void FaqWndTextBox_DrawString(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (FaqWndTextBox_drawClipString(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, param_2, param_3, 0, 0, 0, in_ebx, in_edi, (*out_edx), in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
