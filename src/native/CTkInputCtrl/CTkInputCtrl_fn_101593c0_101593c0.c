/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101593c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_101593c0_101593c0.h"
#include "YkPartyListBase_IsParty_102031f0.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void CTkInputCtrl_fn_101593c0(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    iVar2 = menu_fulllog_fn_101cc4f0();
      if ((iVar2 != 0) && (xi_ld32(XI_PTR(unsigned char *, iVar2) + (120)) == (*(uint32_t *)((char *)(param_1) + 4u)))) {
        *out_eax = (uint32_t)(0); return;
      }
      if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0) {
        *out_eax = (uint32_t)(0); return;
      }
    cVar1 = (uint32_t)(uintptr_t)(YkPartyListBase_IsParty((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u))), 1, 0, (*out_eax), (pnx_esp - 0x10u), &pnx_callee_edx));
      *out_eax = (uint32_t)(cVar1 != '\0'); return;
/* COW_LIFTED END */
}
