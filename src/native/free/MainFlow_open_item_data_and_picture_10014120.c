/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10014120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MainFlow_open_item_data_and_picture_10014120.h"
#include "Acter_ResetGlobals_10093720.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "KO_MapLocation_fn_10009640_10009640.h"
#include "item_data_files_open_10010370.h"
#include "menu_keytops3_fn_10239480_10239480.h"

void MainFlow_open_item_data_and_picture(uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax)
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
    char cVar1;
    (item_data_files_open(in_ecx, in_edx, in_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
      (menu_keytops3_fn_10239480(XI_CAST(uint32_t *, in_ecx), 2u), 0u);
      CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0u), 274864184u, 271909608u, 1u, 0u, in_ecx, in_edi, in_edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 271909608u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      (KO_MapLocation_fn_10009640(XI_CAST(uint32_t *, in_ecx), 3u, 2147483648u, 1065353216u, 0u), 0u);
      cVar1 = Acter_ResetGlobals(0u, 0u, in_eax, in_ebx, in_ecx, in_edi, in_edx, in_edi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(cVar1 != '\0') & 0xffu)); return;
/* COW_LIFTED END */
}
