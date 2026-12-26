/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226950.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_abisortw_fn_10226950_10226950.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "KaListBox_do_player_is_on_chocobo_10226d80.h"
#include "menu_abisortw_fn_10226620_10226620.h"
#include "send_mount_command_10226910.h"

void menu_abisortw_fn_10226950(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar1 = (menu_abisortw_fn_10226620(XI_CAST(uint32_t *, param_1), (*out_eax), out_eax), (*out_eax));
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
      }
      iVar2 = (KaListBox_do_player_is_on_chocobo(iVar1, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
      if (iVar2 == 0) {
        *out_eax = (send_mount_command(XI_CAST(unsigned char *, (*out_ecx)), iVar1, in_ebp, (*out_edx), in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
      }
      *out_eax = CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, 0x103861a0u + iVar2 * 4)), in_cf, in_df, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(0) & 0xffu)); return;
/* COW_LIFTED END */
}
