/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10122450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_logic_small_10122450.h"
#include "Cell_switch_routine_i_10122480.h"
#include "Cell_switch_routine_j_10122590.h"

void Cell_logic_small(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    cVar1 = (Cell_switch_routine_i(param_1, &pnx_callee_eax), 0u);
      if (cVar1 == '\0') {
        cVar1 = (Cell_switch_routine_j(in_esi, &pnx_callee_eax), 0u);
        if (cVar1 == '\0') {
          *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
        }
      }
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
