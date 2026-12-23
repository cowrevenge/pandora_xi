/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginFFXIoutProcMain_100ef730.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "PolSysComAllRepeat_100f10f0.h"

void gcLoginFFXIoutProcMain(uint32_t *param_1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t uVar2;
    iVar1 = PolSysComAllRepeat(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (iVar1 == 0) {
        uVar2 = KmItem_fn_100fc160();
        if ((uVar2 & 8) != 0) {
          *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 0u)) + 1);
;
        }
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
