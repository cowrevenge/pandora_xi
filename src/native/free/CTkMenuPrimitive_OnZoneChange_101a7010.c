/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuPrimitive_OnZoneChange_101a7010.h"
#include "CTkMenuPrimitive_OnZoneChange_set_global_helper_100e5ef0.h"
#include "CTkMenuPrimitive_OnZoneChange_set_global_helper_a_100e5f20.h"
#include "menu_mcresmn_fn_100e5e70_100e5e70.h"

void CTkMenuPrimitive_OnZoneChange(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((char)param_2 != '\0') {
        *out_eax = (menu_mcresmn_fn_100e5e70(270167984u), 0u);
        *out_eax = (CTkMenuPrimitive_OnZoneChange_set_global_helper(270172416u), 0u);
        *out_eax = (CTkMenuPrimitive_OnZoneChange_set_global_helper_a(270172496u), 0u);
      }
      return;
/* COW_LIFTED END */
}
