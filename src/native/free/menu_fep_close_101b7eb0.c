/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7eb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fep_close_101b7eb0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void menu_fep_close(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 0x10377cbcu, 0u, (pnx_sp0_src - 0xcu), out_edx), 0u);
      *(uint32_t *)((char *)(param_1) + 60464u) = (uint32_t)(0);
;
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
