/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015eaa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CreateQueryWindow_1015eaa0.h"
#include "query_window_get_or_create_1015ea30.h"

void CTkMenuMng_CreateQueryWindow(uint32_t param_1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    query_window_get_or_create(XI_CAST(unsigned char *, param_1), 0u, 0u, 0u);
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1015e350u)(272065200u, 1u, 0u);
      *out_eax = (uint32_t)((XI_GLOBAL(uint32_t, 0x1057845cu))); return;
/* COW_LIFTED END */
}
