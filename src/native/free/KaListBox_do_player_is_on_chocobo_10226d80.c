/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_do_player_is_on_chocobo_10226d80.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "YkMyroom_fn_101cbe90_101cbe90.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "menu_abisortw_DrawStr_shared_step_10226e50.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "player_status_blocks_action_101cbec0.h"

void KaListBox_do_player_is_on_chocobo(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    uint32_t uVar2;
    int iVar3;
    cVar1 = (call_player_actor_status_is_stub((*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (cVar1 != '\0') {
        *out_eax = (uint32_t)(4); return;
      }
      cVar1 = (player_is_on_chocobo((*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (cVar1 == '\0') {
        cVar1 = (player_is_on_mount((*out_eax), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        if (cVar1 == '\0') {
          cVar1 = (YkMyroom_fn_101cbe90(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          if (cVar1 != '\0') {
            *out_eax = (uint32_t)(5); return;
          }
          cVar1 = (player_status_blocks_action(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
          if (cVar1 != '\0') {
            *out_eax = (uint32_t)(6); return;
          }
          uVar2 = KmItem_fn_100fc160();
          if ((uVar2 & 0x100) == 0) {
            iVar3 = menu_abisortw_DrawStr_shared_step(XI_CAST(unsigned char *, 275148868u), param_1, 0, 0, (pnx_esp - 0x10u), 0, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
            *out_eax = (uint32_t)(iVar3 != 0); return;
          }
          *out_eax = (uint32_t)(2); return;
        }
      }
      *out_eax = (uint32_t)(3); return;
/* COW_LIFTED END */
}
