/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021fb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetCameraDirection_1021fb80.h"
#include "YkCommon_DrawEasedPercentItem1A_101cb550.h"
#include "draw_string_101c9780.h"

void GetCameraDirection(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_6;
*out_ecx = param_5;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (YkCommon_DrawEasedPercentItem1A(param_1 + 0x10, param_2 + 7, param_5, param_6, (*out_eax), (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (draw_string(param_1, param_2, param_3, 0x80808080, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (draw_string(param_1 + 0x50, param_2, param_4, 0x80808080, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
