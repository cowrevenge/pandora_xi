/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222490.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_Create_ii_10222490.h"
#include "KaLBoxItem_Draw_10222470.h"

void KaListBox_Create_ii(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_5;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((-1 < param_5) && (((int32_t)(param_5) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 68u)))))) &&
         ((int32_t)(*(uint32_t *)((char *)(param_1) + 32u)) + param_5 * 8 != 0)) {
        (KaLBoxItem_Draw(XI_CAST(uint32_t *, (*out_ecx)), param_3, param_4, param_6, (pnx_esp - 0x10u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      }
      return;
/* COW_LIFTED END */
}
