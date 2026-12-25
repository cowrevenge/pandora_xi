/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10212760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_10212760.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "XiTextInputContext_setString_wrapper_10213370.h"
#include "format_quest_number_102150c0.h"
#include "game_call_helper_indirect_h_10214090.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_10215440.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a_102153a0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_10214060.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a_10214040.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput_10213390.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_102136d0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_10215a50.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper_10213ce0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_102157c0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a_10213c90.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_10215120.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) + (136));
      if (iVar1 != 0) {
        xi_st32(XI_PTR(unsigned char *, iVar1) + (20), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (16), (uint32_t)(100));
        xi_st32(XI_PTR(unsigned char *, iVar1) + (12), (uint32_t)(100));
      }
      switch(xi_ld32(XI_PTR(unsigned char *, param_1) + (272))) {
      case 0:
        xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(1));
        xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        break;
      case 1:
        *out_eax = (XiTextInputContext_setString_wrapper((*out_ecx), in_ebp, in_ebx, in_edi, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(3));
        xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        break;
      case 2:
        *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput((*out_ecx), in_ebp, in_ebx, in_edi, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(3));
        xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        break;
      case 3:
        *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        break;
      case 4:
        iVar1 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a(XI_CAST(unsigned char *, (*out_ecx)), in_ebx, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
        if (iVar1 < 0) {
          xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(2));
          xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
          xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        }
        else if (0 < iVar1) {
          if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0) {
            *out_eax = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, (*out_ecx)), 8u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
          }
          xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(5));
          xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
          xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        }
        break;
      case 5:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (288)) == '\x01') {
          *out_eax = pnx_gcall_at(pnx_esp, 0x10216240u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
        }
        else {
          iVar1 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
          if (-1 < iVar1) {
            if (0 < iVar1) {
              if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0) {
                *out_eax = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, (*out_ecx)), 8u), 0u);
              }
              xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(6));
              xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
              xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
            }
            break;
          }
        }
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0) {
          *out_eax = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, (*out_ecx)), 8u), 0u);
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(2));
        xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        break;
      case 6:
        *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a(XI_CAST(uint32_t *, (*out_ecx)), (*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(8));
        xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        break;
      case 7:
        *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step((*out_ecx)), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(8));
        xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        break;
      case 8:
        *out_eax = (game_call_helper_indirect_h(0u, 0u, (*out_eax), in_ebp, in_ebx, in_edi, 0u, 0u, 0u, in_sf, in_zf, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        break;
      case 9:
        iVar1 = format_quest_number(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        if (-1 < iVar1) {
          if (0 < iVar1) {
            if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0) {
              *out_eax = (KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, (*out_ecx)), 8u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
            }
            xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(10));
            xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
            xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
          }
          break;
        }
        goto L_10212998;
      case 10:
        if ((int8_t)xi_ld8(XI_PTR(unsigned char *, param_1) + (288)) == '\x01') {
          *out_eax = pnx_gcall_at(pnx_esp, 0x10216240u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
        }
        else {
          iVar1 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebp, in_ebx, in_edi, in_esi, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
          if (-1 < iVar1) {
            if (0 < iVar1) {
              if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0) {
                *out_eax = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, (*out_ecx)), 8u), 0u);
              }
              xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(0xb));
              xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
              xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
            }
            break;
          }
        }
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0) {
          *out_eax = (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, (*out_ecx)), 8u), 0u);
        }
    L_10212998:
        xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(7));
        xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        break;
      case 0xb:
        *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(0xc));
        xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        break;
      case 0xc:
        *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        break;
      case 0xd:
        *out_eax = (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (272), (uint32_t)(0xe));
        xi_st8(XI_PTR(unsigned char *, param_1) + (276), (uint8_t)(0));
        xi_st8(XI_PTR(unsigned char *, param_1) + (288), (uint8_t)(0));
        break;
      case 0xe:
        *out_eax = (pnx_gcall(0x10215a50u, 0x6u, 0u, (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0u)), (uint32_t)(uintptr_t)((*out_edx)), 0u), 0u);
      }
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (264));
      if (param_1 != -0x108) {
        if (iVar1 == (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (268))) {
          xi_st8(XI_PTR(unsigned char *, iVar1) + (32), (uint8_t)(1));
          return;
        }
        xi_st8(XI_PTR(unsigned char *, iVar1) + (32), (uint8_t)(0));
      }
      return;
/* COW_LIFTED END */
}
