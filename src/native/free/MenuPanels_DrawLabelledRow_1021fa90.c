/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021fa90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawLabelledRow_1021fa90.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkCommon_DrawSmoothedExItem1B_101cb230.h"
#include "draw_string_101c9780.h"

void MenuPanels_DrawLabelledRow(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (draw_string(in_edi, in_esi, (*out_eax), 2155905152u, 0u, 0u, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (CTkTarget_fn_101cb090(param_1 + 0x1a, param_2 + 7, param_5, param_6, param_3, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (draw_string(param_1 + 0x14, param_2, 0x10385f14u, param_4, 0u, 0u, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      (YkCommon_DrawSmoothedExItem1B(param_1 + 0x24, param_2 + 0x11, param_7, param_8, 0x3f333333, 0x3f800000, 0x3f800000, 0x3f800000, (pnx_esp - 0x24u)), 0u);
      return;
/* COW_LIFTED END */
}
