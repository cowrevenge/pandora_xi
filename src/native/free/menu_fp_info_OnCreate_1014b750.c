/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014b750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_fp_info_OnCreate_1014b750.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_10161670_10161670.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "JobPointCategoryMenuSubA_OnCreate_shared_step_1014b630.h"
#include "menu_fp_info_OnCreate_step_SetItem_1014b950.h"
#include "player_can_use_item_gate_10097d50.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "send_0x0C2_100e5110.h"

void menu_fp_info_OnCreate(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0) {
        return;
      }
      cVar1 = JobPointCategoryMenuSubA_OnCreate_shared_step();
      if (cVar1 == '\0') {
        (send_0x0C2((pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      }
      (CTkPersonaMain_menu_bluehelp(XI_CAST(unsigned char *, (*out_ecx)), 0u, 4294966297u, 4294966297u, 0u, in_ebx, in_edi, (*out_edx), in_zf, (pnx_sp0_src - 0x18u), out_edx), 0u);
      (CTkMenuMng_fn_10161670(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, in_ebx, in_edi, (*out_edx), in_esi, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      cVar1 = player_in_mog_house_or_nomad(0u, (*out_edx), out_edx);
      if ((cVar1 == '\0') || (cVar1 = player_can_use_item_gate(), cVar1 != '\0')) {
        xi_st8(XI_PTR(unsigned char *, param_1) + (87), (uint8_t)(0));
      }
      else {
        xi_st8(XI_PTR(unsigned char *, param_1) + (87), (uint8_t)(1));
      }
      xi_st8(XI_PTR(unsigned char *, param_1) + (86), (uint8_t)(0));
      (menu_fp_info_OnCreate_step_SetItem(XI_CAST(unsigned char *, (*out_ecx)), in_edi, (*out_edx), in_esi, (pnx_sp0_src - 0x8u), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 274864184u), 274864184u, 272046628u, 1u, 0u, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 272046628u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
