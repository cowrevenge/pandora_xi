/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkChat_draw_chat_mode_label_100a3800.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "player_get_linkshell_id_100e3730.h"

void CTkChat_draw_chat_mode_label(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t *param_5, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    short sVar2;
    int iVar3;
    uint32_t puVar4;
    int iVar5;
    sVar2 = (player_get_linkshell_id(&pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, param_2) + (0), (uint32_t)(0));
      if (sVar2 != 0) {
        iVar5 = 0;
        iVar3 = menu_fulllog_fn_101cc4f0();
        if (iVar3 != 0) {
          cVar1 = (int8_t)xi_ld8(XI_PTR(unsigned char *, iVar3) + (511));
          if (cVar1 == '\x02') {
            iVar5 = 1;
          }
          else if (cVar1 == '\x03') {
            iVar5 = 2;
          }
          else if (cVar1 == '\x04') {
            iVar5 = 3;
          }
        }
        *(uint32_t *)((char *)(param_5) + 0u) = (uint32_t)(0x80806060);
;
        *out_eax = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, 0x1035ba98u + 4u * (uint32_t)(iVar5)))); return;
      }
      cVar1 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (*out_ecx)), param_2, param_3, param_4, param_1, (*out_eax), &pnx_callee_edx);
      if (cVar1 == '\0') {
        *(uint32_t *)((char *)(param_5) + 0u) = (uint32_t)(0x80808080);
;
        puVar4 = (uint32_t)pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 2u, 12u, 85u);
        *out_eax = (uint32_t)(puVar4); return;
      }
      *(uint32_t *)((char *)(param_5) + 0u) = (uint32_t)(0x80806060);
;
      puVar4 = (uint32_t)(CTkChat_OnDrawPrimitive_shared_step_c(xi_ld32(XI_PTR(unsigned char *, param_2) + (0)) + 9, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(puVar4); return;
/* COW_LIFTED END */
}
