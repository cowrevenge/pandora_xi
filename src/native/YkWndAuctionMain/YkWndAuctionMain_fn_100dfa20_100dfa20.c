/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfa20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_fn_100dfa20_100dfa20.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

void YkWndAuctionMain_fn_100dfa20(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = send_0x04E_auc(5u, 0u, &pnx_callee_ecx);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (RecvClose(iVar1, 0, (pnx_esp - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (uint32_t)(((*out_eax) & 0xffffff00u) | ((uint32_t)(1) & 0xffu)); return;
/* COW_LIFTED END */
}
