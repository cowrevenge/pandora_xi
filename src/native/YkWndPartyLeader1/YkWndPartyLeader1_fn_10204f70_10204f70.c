/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartyLeader1_fn_10204f70_10204f70.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "gcGroupSolicitReqSet_100e8fd0.h"

void YkWndPartyLeader1_fn_10204f70(uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (*out_ecx)), &pnx_callee_eax);
    iVar1 = (int)pnx_callee_eax;
      if (iVar1 != 0) {
        gcGroupSolicitReqSet(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(XI_PTR(unsigned char *, iVar1) + (120)), 0, 0, (*out_edx), (pnx_esp - 0x10u), &pnx_callee_ecx, &pnx_callee_edx);
      }
      return;
/* COW_LIFTED END */
}
