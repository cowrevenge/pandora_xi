/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027cb10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqskSkeleton_logic_small_a_1027cb10.h"
#include "SqskSkeleton_logic_small_b_1027cb40.h"

void SqskSkeleton_logic_small_a(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_3;
*out_ecx = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 112u)));
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(0);
;
      (SqskSkeleton_logic_small_b(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), in_esi, (*out_ecx), (*out_eax), in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *(uint32_t *)((char *)(param_1) + 112u) = (uint32_t)(uVar1);
;
      return;
/* COW_LIFTED END */
}
