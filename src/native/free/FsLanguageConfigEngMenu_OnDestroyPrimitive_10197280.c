/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10197280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsLanguageConfigEngMenu_OnDestroyPrimitive_10197280.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

void FsLanguageConfigEngMenu_OnDestroyPrimitive(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((XI_GLOBAL(uint32_t, 0x10662778u)) != 0) {
        cVar1 = menu_fep_fn_1011ba40(XI_CAST(struct menu_fep *, (*out_ecx)), (*out_edx), 0u, (pnx_esp - 0x4u), &pnx_callee_edx, &pnx_callee_esi);
        if (cVar1 != '\0') {
          (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272082696u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
