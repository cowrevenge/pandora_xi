/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigEngMenu_OnDestroyPrimitive_10197280.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void FsLanguageConfigEngMenu_OnDestroyPrimitive(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((XI_GLOBAL(uint32_t, 0x10662778u)) != 0) {
        cVar1 = ((uint32_t (*)(void))(uintptr_t)0x1011ba40u)();
        if (cVar1 != '\0') {
          (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272082696u, 0u, 0u, &pnx_callee_edx), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
