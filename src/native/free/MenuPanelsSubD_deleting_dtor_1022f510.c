/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_deleting_dtor_1022f510.h"
#include "MenuPanelsSubD_deleting_dtor_reset_member_helper_10230400.h"
#include "operator_delete_10311bf0.h"

void MenuPanelsSubD_deleting_dtor(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (MenuPanelsSubD_deleting_dtor_reset_member_helper(XI_CAST(uint32_t *, in_ecx)), 0u);
      ((uint32_t (*)(void))(uintptr_t)0x102218c0u)();
      if ((param_2 & 1) != 0) {
        operator_delete(in_esi, 0u);
      }
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
