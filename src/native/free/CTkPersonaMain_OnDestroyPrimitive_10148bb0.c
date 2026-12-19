/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10148bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_OnDestroyPrimitive_10148bb0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkPersonaMain_menu_btlskill_10148ac0.h"

void CTkPersonaMain_OnDestroyPrimitive(uint32_t esi, uint32_t in_eax, uint32_t arg_0x0, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272037912u, (*out_edx), 0u, &pnx_callee_edx), 0u);
      (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272045520u, (*out_edx), 0u, &pnx_callee_edx), 0u);
      { uint32_t v = arg_0x0; xi_st32(pnx_sp0 + (0), (uint32_t)(xi_ld32(pnx_sp0 + (0)) + (uint32_t)(4u))); *out_esi = v; } /* pop esi */
      (CTkPersonaMain_menu_btlskill(in_eax, &pnx_callee_edx), 0u);
    return;
      return;
/* COW_LIFTED END */
}
