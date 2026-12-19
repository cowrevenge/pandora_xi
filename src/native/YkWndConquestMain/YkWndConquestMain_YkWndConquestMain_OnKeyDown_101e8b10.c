/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_OnKeyDown_101e8b10.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void YkWndConquestMain_YkWndConquestMain_OnKeyDown(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (((xi_ld8(XI_PTR(unsigned char *, param_1) + (20)) & 0x40) == 0) && (param_2 == 6)) {
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (80))), 0x10u, 0u, 0u, 0u, 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113460u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113300u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113440u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113420u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113400u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113280u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113380u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113360u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113340u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113260u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113500u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113480u, (*out_edx), 0u, &pnx_callee_edx), 0u);
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272113240u, (*out_edx), 0u, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
