/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021f410.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawPanelForActor_1021f410.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void MenuPanels_DrawPanelForActor(uint32_t param_1, uint32_t in_ecx, uint32_t in_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    int iVar3;
    _Bool bVar2;
      
      if ((((XI_GLOBAL(uint32_t, 0x104dfd98u)) != 0) && (iVar3 = menu_fulllog_fn_101cc4f0(), iVar3 != 0)) &&
         ((xi_ld32(XI_PTR(unsigned char *, iVar3) + (464)) & 0x400) != 0)) {
        bVar1 = xi_ld8(XI_PTR(unsigned char *, iVar3) + (511));
        if ((bVar1 < 8) || (9 < bVar1)) {
          bVar2 = 0;
        }
        else {
          bVar2 = 1;
        }
        if ((bVar1 < 0x28) || (0x2b < bVar1)) {
          if (bVar2) {
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608)) != 0x11e) {
              return;
            }
            pnx_gcall(0x1021f950u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(iVar3));
          }
          pnx_gcall(0x1021f480u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(iVar3));
        }
      }
      return;
/* COW_LIFTED END */
}
