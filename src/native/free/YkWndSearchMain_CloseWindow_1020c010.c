/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_CloseWindow_1020c010.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void YkWndSearchMain_CloseWindow(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x1057847cu));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) != 0) {
        *out_eax = pnx_gcall_at(pnx_esp, 0x10150cc0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 0u, 2u);
      }
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272128552u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272128592u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272128572u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      XI_GLOBAL(uint32_t, 0x106644d8u) = (uint32_t)(0);
;
      return;
/* COW_LIFTED END */
}
