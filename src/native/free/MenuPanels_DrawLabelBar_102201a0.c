/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102201a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawLabelBar_102201a0.h"
#include "YkCommon_DrawFractionItem1A_101cb040.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"

void MenuPanels_DrawLabelBar(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = param_3;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, param_3), 0u, in_edi, in_esi, 2155905152u, 0u, 0u, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x20u), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      *out_eax = (YkCommon_DrawFractionItem1A(XI_CAST(unsigned char *, (uint32_t)((in_esi + 8u))), 0, param_1 + 0x18, param_2 + 8, (pnx_sp0_src - 0x1cu), &pnx_callee_ecx), 0u);
      *out_eax = (draw_string(param_1 + 0x10, param_2, param_5, 0x80808080, 0u, 0u, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      return;
/* COW_LIFTED END */
}
