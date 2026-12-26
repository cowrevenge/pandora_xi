/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101deef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBlackMain_OnCalc_101deef0.h"
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#include "YkWndBlackMain_fn_100e0a20_100e0a20.h"

void YkWndBlackMain_OnCalc(uint32_t param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (YkWndBlackMain_fn_100e0a20(&pnx_callee_eax), pnx_callee_eax);
      if (iVar1 != 0) {
        (YkWndBlackMain_YkWndBlackMain_MakeList(0u, XI_CAST(struct YkWndBlackMain *, 0u), in_esi, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
      }
      return;
/* COW_LIFTED END */
}
