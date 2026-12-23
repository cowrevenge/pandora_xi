/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101444b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_DrawColor_inner_step_a_shared_step_101444b0.h"
#include "YkWndListItem_do_GetItemDataMenber_10141ed0.h"
#include "menu_mp_fn_10141c20_10141c20.h"

void YkWndListItem_DrawColor_inner_step_a_shared_step(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint16_t uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    iVar4 = 0;
      iVar3 = 0;
      do {
        uVar1 = menu_mp_fn_10141c20(iVar3, (*out_eax), &pnx_callee_eax);
        if ((uVar1 == 0) || (uVar1 == 0xffff)) {
          iVar2 = 0;
        }
        else {
          iVar2 = YkWndListItem_do_GetItemDataMenber(uVar1 + 0x7400, (*out_eax), 0u, 0u, 0u, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_edx);
        }
        iVar4 = iVar4 + iVar2;
        iVar3 = iVar3 + 1;
      } while (iVar3 < 0xc);
      *out_eax = (uint32_t)(iVar4); return;
/* COW_LIFTED END */
}
