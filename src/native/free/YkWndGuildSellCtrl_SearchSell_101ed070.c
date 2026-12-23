/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildSellCtrl_SearchSell_101ed070.h"
#include "YkWndGuildSellCtrl_find_list_entry_101ed020.h"

void YkWndGuildSellCtrl_SearchSell(uint32_t param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = YkWndGuildSellCtrl_find_list_entry(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_eax), in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(iVar1 != 0) & 0xffu)); return;
/* COW_LIFTED END */
}
