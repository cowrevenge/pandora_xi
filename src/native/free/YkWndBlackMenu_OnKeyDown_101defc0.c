/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101defc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBlackMenu_OnKeyDown_101defc0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#include "YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos_101dec60.h"
#include "YkWndBlackMenu_send_black_edit_100e0bc0.h"

void YkWndBlackMenu_OnKeyDown(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10663494u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (((XI_GLOBAL(uint32_t, 0x10663494u)) != 0) && (param_1 == 5)) {
        if (param_2 == 1) {
          iVar1 = (YkWndBlackMain_YkWndBlackMain_wraps_GetCurPos((*out_ecx), &pnx_callee_eax, &pnx_callee_edx), 0u);
          if (iVar1 != 0) {
            iVar1 = (YkWndBlackMenu_send_black_edit(iVar1, 1, 0, 0, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            if (iVar1 != 0) {
              *out_eax = (YkWndBlackMain_YkWndBlackMain_MakeList(0u, XI_CAST(struct YkWndBlackMain *, 0u), (*out_ecx), in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            }
          }
        }
        *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272101784u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
