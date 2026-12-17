/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10087130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_GetItemDataMenber_wrapper_a_inner_step_10087130.h"
#include "event_touch_globals_indirect_10087150.h"
#include "event_touch_globals_indirect_a_10087170.h"
#include "quest_window_update_buttons_touch_globals_helper_10087160.h"

void get_do_GetItemDataMenber_wrapper_a_inner_step(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (event_touch_globals_indirect(in_eax, &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = quest_window_update_buttons_touch_globals_helper();
      if (cVar1 == '\0') {
        *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      cVar1 = event_touch_globals_indirect_a();
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(cVar1 != '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
