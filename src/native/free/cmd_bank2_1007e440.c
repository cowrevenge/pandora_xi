/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007e440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_bank2_1007e440.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "item_bag_window_open_101dae10.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"

void cmd_bank2(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    int iVar2;
    iVar2 = (menu_roomlist_fn_100f97a0((*out_eax), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      if (iVar2 == 0) {
        CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, 0u), (*out_ecx), 35u, in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      }
      else {
        cVar1 = item_bag_window_open(0u, 0u, (XI_GLOBAL(uint32_t, 0x10663778u)), 9, 0, 0, in_cf, in_df, (XI_GLOBAL(uint32_t, 0x104dfd98u)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_esi, (pnx_esp - 0x14u), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi);
        if (cVar1 == '\0') {
          *out_eax = (uint32_t)(-param_3); return;
        }
      }
      *out_eax = (uint32_t)(param_3); return;
/* COW_LIFTED END */
}
