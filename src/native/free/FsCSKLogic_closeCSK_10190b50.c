/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10190b50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKLogic_closeCSK_10190b50.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void FsCSKLogic_closeCSK(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    *(uint32_t *)((char *)(param_1) + 32u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(0);
;
      (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272079112u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272079092u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272079012u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      cVar1 = CTkMenuMng_IsDrawWindow(XI_CAST(unsigned char *, 274864184u), 272079052u, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (cVar1 == '\0') {
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272079072u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
