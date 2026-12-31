/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_roe_get_timed_record_id_10231140.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_10230a80.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a_102309d0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b_102308a0.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "MenuPanelsSubD_do_roe_get_timed_record_id_inner_step_102309b0.h"
#include "roe_get_timed_record_id_100990c0.h"
#include "roe_touch_globals_indirect_100990d0.h"

void MenuPanelsSubD_do_roe_get_timed_record_id(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x10668ed0u));
*out_ebp = 2155905152u;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    uint32_t uVar3;
    int iVar4;
    if (((XI_GLOBAL(uint32_t, 0x10668ed0u)) != 0) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ed0u))) + (104)) == 4)) {
        cVar1 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(0u, in_edi, in_ebx, in_ebx, (*out_ecx), in_of, in_pf, in_sf, in_zf, (XI_GLOBAL(uint32_t, 0x10668ed0u)), (pnx_sp0_src - 0x1cu), &pnx_callee_esi);
        if (cVar1 != '\0') {
          if (xi_ld32(XI_PTR(unsigned char *, param_2) + (5476)) == (uint32_t)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_2) + (5476))) + (0));
          }
          iVar2 = (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step(param_1, out_eax), (*out_eax));
          *out_eax = (uint32_t)((-(uint32_t)(iVar4 != iVar2) & 0x400000) + 0x80404040); return;
        }
      }
      cVar1 = MenuPanelsSubD_do_GetItemDataMenber(0u, param_1, param_1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_edi, (pnx_sp0_src - 0x18u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi);
      if (cVar1 != '\0') {
        *out_eax = (uint32_t)(-0x7f6f6fc0); return;
      }
      uVar3 = (roe_get_timed_record_id(out_eax), (*out_eax));
      if ((uVar3 & 0xffff) + 0xe000 == (param_1 & 0xffff)) {
        *out_eax = (uint32_t)(-0x7fafaf60); return;
      }
      uVar3 = (roe_touch_globals_indirect(out_eax), (*out_eax));
      if ((uVar3 & 0xffff) + 0xe000 == (param_1 & 0xffff)) {
        *out_eax = (uint32_t)(-0x7fafaf60); return;
      }
      cVar1 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b(param_1, (XI_GLOBAL(uint32_t, 0x10668ed0u)));
      if (cVar1 != '\0') {
        *out_eax = (uint32_t)(-0x7faf6fb0); return;
      }
      cVar1 = MenuPanelsSubD_do_roe_get_timed_record_id_inner_step();
      if ((cVar1 != '\0') && (param_3 == '\x01')) {
        *out_eax = (uint32_t)(-0x7fbfbfc0); return;
      }
      cVar1 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(0u, param_1, param_2, param_2, (*out_ecx), in_of, in_pf, in_sf, in_zf, (XI_GLOBAL(uint32_t, 0x10668ed0u)), (pnx_sp0_src - 0x1cu), &pnx_callee_esi);
      iVar4 = -0x7fbfbfc0;
      if (cVar1 == '\0') {
        iVar4 = -0x7f7f7f80;
      }
      *out_eax = (uint32_t)(iVar4); return;
/* COW_LIFTED END */
}
