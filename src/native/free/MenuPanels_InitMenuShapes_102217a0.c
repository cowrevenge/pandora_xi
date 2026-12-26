/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102217a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_InitMenuShapes_102217a0.h"
#include "MenuPanels_create_shapes_object_1021ed30.h"
#include "ShapeMng_FillMenuShapes_10220c80.h"
#include "SortConfirmMenu_ctor_102224c0.h"

void MenuPanels_InitMenuShapes(uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (ShapeMng_FillMenuShapes((*out_eax), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edi, out_edx), 0u);
      *out_eax = (SortConfirmMenu_ctor(0u, 0u, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
      (MenuPanels_create_shapes_object(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), pnx_esp, out_eax, out_edx), (*out_eax));
    return;
      return;
/* COW_LIFTED END */
}
