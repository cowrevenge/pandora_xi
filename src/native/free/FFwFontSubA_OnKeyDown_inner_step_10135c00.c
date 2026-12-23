/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135c00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_OnKeyDown_inner_step_10135c00.h"
#include "CTkEquip_do_moveCursor_10131840.h"

uint32_t FFwFontSubA_OnKeyDown_inner_step(uint32_t *param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((*(uint32_t *)((char *)(param_1) + 28u)) == 2) {
        return (CTkEquip_do_moveCursor(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return 1;
      }
      if (((*(uint32_t *)((char *)(param_1) + 28u)) == 1) && ((*(uint16_t *)((char *)(param_1) + 32u)) == 0)) {
        return (CTkEquip_do_moveCursor(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_edx), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return 1;
      }
      return 0;
    return 0;   /* fell through: no tail call taken, run the epilogue */
/* COW_LIFTED END */
    return 0u;
}
