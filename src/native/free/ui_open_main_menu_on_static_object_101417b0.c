/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101417b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ui_open_main_menu_on_static_object_101417b0.h"
#include "CTkMenuMng_RequestOpenMainMenu_1015ee40.h"

void ui_open_main_menu_on_static_object(uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CTkMenuMng_RequestOpenMainMenu(0u, 0u, in_edi, (*out_edx), in_esi, in_zf, &pnx_callee_eax, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
