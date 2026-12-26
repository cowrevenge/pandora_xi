/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10206b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Plant2Menu_OnActive_10206b40.h"
#include "plant_menu_set_active_flag_10206b20.h"

void Plant2Menu_OnActive(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (plant_menu_set_active_flag((uint32_t)(uint8_t)((*out_eax))), 0u);
      return;
/* COW_LIFTED END */
}
