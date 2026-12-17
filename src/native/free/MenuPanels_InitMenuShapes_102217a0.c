/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102217a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_InitMenuShapes_102217a0.h"
#include "MenuPanels_create_shapes_object_1021ed30.h"
#include "ShapeMng_FillMenuShapes_10220c80.h"
#include "SortConfirmMenu_ctor_102224c0.h"

void MenuPanels_InitMenuShapes(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (ShapeMng_FillMenuShapes(in_eax, in_ecx, in_edx), 0u);
      (SortConfirmMenu_ctor(0u, 0u, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    pnx_tail_1021ed30_102217a0((uint32_t)(uintptr_t)(XI_CAST(unsigned char *, in_ecx)), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)(&pnx_callee_eax));
    return;
      return;
/* COW_LIFTED END */
}
