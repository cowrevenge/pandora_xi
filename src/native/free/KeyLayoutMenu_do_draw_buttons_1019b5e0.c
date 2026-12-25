/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019b5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KeyLayoutMenu_do_draw_buttons_1019b5e0.h"
#include "menu_keylayou_fn_1019b6d0_1019b6d0.h"

void KeyLayoutMenu_do_draw_buttons(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    switch(param_2) {
      case 0x3e:
        *(uint32_t *)((char *)(param_1) + 48u) = (uint32_t)(param_3);
;
        return;
      case 0x3f:
        *(uint32_t *)((char *)(param_1) + 52u) = (uint32_t)(param_3);
;
        return;
      case 0x40:
        *(uint32_t *)((char *)(param_1) + 40u) = (uint32_t)(param_3);
;
        return;
      case 0x42:
        *(uint32_t *)((char *)(param_1) + 68u) = (uint32_t)(param_3);
;
        return;
      case 0x43:
        *(uint32_t *)((char *)(param_1) + 44u) = (uint32_t)(param_3);
;
        return;
      case 0x9d:
        *(uint32_t *)((char *)(param_1) + 56u) = (uint32_t)(param_3);
;
        *out_eax = (menu_keylayou_fn_1019b6d0(XI_CAST(struct menu_keylayou *, (*out_ecx)), (*out_eax), 0u, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        return;
      case 0x9e:
        *(uint32_t *)((char *)(param_1) + 60u) = (uint32_t)(param_3);
;
        *out_eax = (menu_keylayou_fn_1019b6d0(XI_CAST(struct menu_keylayou *, (*out_ecx)), (*out_eax), 0u, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
