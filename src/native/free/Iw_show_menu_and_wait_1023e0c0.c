/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e0c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Iw_show_menu_and_wait_1023e0c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "Iw_play_menu_close_effects_1023e510.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "XiString_Assign_cstr_1018d430.h"

void Iw_show_menu_and_wait(uint32_t param_1, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    int iVar2;
    (Iw_play_menu_close_effects((*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      iVar2 = (XI_GLOBAL(uint32_t, 0x10668ff8u));
      piVar1 = (uint32_t)((XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x14);
      xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ff8u))) + (600), (uint8_t)(0));
      if (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) == 0) {
        xi_st32(XI_PTR(unsigned char *, iVar2) + (604), (uint32_t)(0));
        (XiString_Assign_cstr(0u, (*out_ecx), (*out_edx)), 0u);
        xi_st32(XI_PTR(unsigned char *, iVar2) + (20), (uint32_t)(0));
      }
      (XiString_Assign_cstr(param_1, (*out_ecx), (*out_edx)), 0u);
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 271909684u, 1u, 0u, in_ecx, in_edi, (*out_edx), in_esi, in_zf, in_ebx, in_edi, in_esi, 271909684u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x25c, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 271909684u, (*out_edx), 0u, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
