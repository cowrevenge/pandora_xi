/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100929a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "XiAtelBuff_CopyAllPos_10092c20.h"

void XiAtelBuff_CopyAllSPos(uint32_t *param_1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 36u)));
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 40u)));
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 44u)));
;
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 52u)));
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 56u)));
;
      *(uint32_t *)((char *)(param_1) + 28u) = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 60u)));
;
    pnx_tail_10092c20_100929a0((uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(XI_CAST(unsigned char *, 0u)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)((*out_edx)), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_fswx), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(pnx_esp), (uint32_t)(uintptr_t)(&pnx_callee_st), (uint32_t)(uintptr_t)(&pnx_callee_top), (uint32_t)(uintptr_t)(0u), (uint32_t)(uintptr_t)(&pnx_callee_eax), (uint32_t)(uintptr_t)(&pnx_callee_ebp), (uint32_t)(uintptr_t)(&pnx_callee_ebx), (uint32_t)(uintptr_t)(&pnx_callee_ecx), (uint32_t)(uintptr_t)(&pnx_callee_edi), (uint32_t)(uintptr_t)(&pnx_callee_edx), (uint32_t)(uintptr_t)(&pnx_callee_esi));
    return;
      return;
/* COW_LIFTED END */
}
