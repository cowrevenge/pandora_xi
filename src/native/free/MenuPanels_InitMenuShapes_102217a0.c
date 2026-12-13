/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102217a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_InitMenuShapes_102217a0.h"
#include "MenuPanels_create_shapes_object_1021ed30.h"
#include "ShapeMng_FillMenuShapes_10220c80.h"

void MenuPanels_InitMenuShapes(uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    (ShapeMng_FillMenuShapes(0u, 0u, 0u), 0u);
      ((uint32_t (*)(void))(uintptr_t)0x102224c0u)();
      (MenuPanels_create_shapes_object(XI_CAST(unsigned char *, in_ecx), 0u, 0u, 0u, &pnx_callee_eax), 0u);
    return;
      return;
/* COW_LIFTED END */
}
