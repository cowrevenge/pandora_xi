/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023c240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwOkMenu_Open_1023c240.h"
#include "XiString_Assign_cstr_1018d430.h"

void CIwOkMenu_Open(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 604u) = (uint32_t)(0);
;
      (XiString_Assign_cstr((XI_GLOBAL(uint32_t, 0x10668ff4u)), 0u, 0u), 0u);
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(param_3);
;
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(271909684u, 1u, 0u);
      return;
/* COW_LIFTED END */
}
