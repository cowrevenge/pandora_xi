/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMount_do_free_buffers_10226650.h"
#include "KaListBox_SetCursor_10221b90.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "KaMenuMount_do_free_buffers_inner_step_10226600.h"
#include "MenuPanels_TestBit_wrapper_102264e0.h"

void KaMenuMount_do_free_buffers(uint32_t param_1, uint32_t param_2, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    char cVar2;
    uint32_t uVar3;
    int iVar4;
    int iVar5;
    iVar5 = 0;
      *out_eax = (KaListBox_free_buffers(XI_CAST(unsigned char *, param_1), (*out_edx), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (KaMenuMagicSel_fn_10221900(270690016u, 64u, in_esi, 12u, 0u, 0u, in_esi, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      iVar4 = 0;
      do {
        uVar3 = (KaMenuMount_do_free_buffers_inner_step(iVar4, &pnx_callee_eax), 0u);
        cVar2 = MenuPanels_TestBit_wrapper(uVar3, (*out_eax));
        if ((((cVar2 != '\0') && (-1 < iVar5)) && (iVar5 < (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (68)))) &&
           (puVar1 = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + iVar5 * 8), puVar1 != (uint32_t)0x0
           )) {
          iVar5 = iVar5 + 1;
          xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(uVar3));
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < 0x40);
      *out_eax = (KaListBox_SetListCnt(XI_CAST(unsigned char *, param_1), iVar5, 0, 0u, (*out_edx), in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      xi_st32(XI_PTR(unsigned char *, param_1) + (88), (uint32_t)(1));
      if (iVar5 <= param_2) {
        param_2 = iVar5 + -1;
      }
      *out_eax = (KaListBox_SetCursor(XI_CAST(unsigned char *, param_1), param_2, (*out_eax), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
