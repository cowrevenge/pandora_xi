/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10135d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFwFontSubA_OnKeyDown_10135d70.h"
#include "FFwFontSubA_OnKeyDown_inner_step_10135c00.h"
#include "FFwFontSubA_OnKeyDown_step_ClipCursor_10135ab0.h"
#include "FFwFontSubA_OnKeyDown_step_moveCursor_10135c40.h"
#include "FFwFontSubA_wraps_assign_next_row_index_10135bd0.h"
#include "FFwFontSubA_wraps_assign_next_row_index_a_10135ba0.h"

void FFwFontSubA_OnKeyDown(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_edx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch((short)param_1) {
      case 1:
      case 2:
        *out_eax = FFwFontSubA_OnKeyDown_inner_step(XI_CAST(uint32_t *, param_1), (*out_eax), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx);
        return;
      case 3:
      case 4:
        *out_eax = (FFwFontSubA_OnKeyDown_step_moveCursor(XI_CAST(unsigned char *, (*out_ecx)), param_1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx), 0u);
        break;
      case 5:
        *out_eax = (FFwFontSubA_OnKeyDown_step_ClipCursor(XI_CAST(unsigned char *, (*out_ecx)), param_2, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
        return;
      case 6:
        *out_eax = FFwFontSubA_wraps_assign_next_row_index_a(XI_CAST(uint32_t *, (*out_ecx)), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        return;
      case 8:
        *out_eax = (FFwFontSubA_wraps_assign_next_row_index(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return;
      }
      return;
/* COW_LIFTED END */
}
