/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_menu_mcr_pall_101a3350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void FsMPaletteOneMenu_menu_mcr_pall(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);
*out_eax = (uint32_t)(0x0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t pcVar1;
    if ((int8_t)(*(uint8_t *)((char *)(param_1) + 12u)) == '\x01') {
        pcVar1 = 0x10376364u;
      }
      else {
        if ((int8_t)(*(uint8_t *)((char *)(param_1) + 12u)) != '\x02') goto L_101a3374;
        pcVar1 = 0x1037633cu;
      }
      (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), pcVar1, 0u, (pnx_sp0_src - 0xcu), out_edx), 0u);
    L_101a3374:
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(0);
;
      *(uint8_t *)((char *)(param_1) + 12u) = (uint8_t)(0);
;
      return;
/* COW_LIFTED END */
}
