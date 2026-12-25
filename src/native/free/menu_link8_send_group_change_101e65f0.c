/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e65f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_link8_send_group_change_101e65f0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "send_0x077_group_change2_100e9420.h"

void menu_link8_send_group_change(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_ecx = (XI_GLOBAL(uint32_t, 0x10663524u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, (*out_ecx)), (pnx_esp - 0x4u));
      if (iVar1 != 0) {
        *out_eax = send_0x077_group_change2(XI_CAST(unsigned char *, (*out_ecx)), 1, iVar1 + 8, 3, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 274864184u), 272102372u, 0u, (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
