/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a_10231e90.h"

void MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a(uint32_t *param_1, uint32_t param_2, uint32_t *out_eax)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if (((param_2 < 0) || (((int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 68u))) <= (int32_t)(param_2)))) ||
         (puVar1 = (uint32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 32u)) + param_2 * 8), puVar1 == (uint32_t)0x0))
      {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0))); return;
/* COW_LIFTED END */
}
