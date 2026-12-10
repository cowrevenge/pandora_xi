/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_10230a80.h"

void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step(uint32_t param_1, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((((uint8_t)(XI_GLOBAL(uint32_t, 0x104807ecu)) & 2) != 0) && (0xdfff < (uint16_t)param_1)) {
        iVar1 = 0;
        do {
          if ((param_1 + 0x2000U & 0xffff) == (xi_ld32(XI_PTR(unsigned char *, 0x104804e0u + 4u * (uint32_t)(iVar1))) & 0xfff)) {
            *out_eax = (uint32_t)((uint32_t)xi_ld32(XI_PTR(unsigned char *, 0x104804e0u + 4u * (uint32_t)(iVar1))) >> 0xc); return;
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x40);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
