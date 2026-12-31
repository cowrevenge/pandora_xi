/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101158e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLRequestKeyIncrement_101158e0.h"
#include "debug_print_md5_10116d30.h"

void ntTcpDLLRequestKeyIncrement(uint32_t *param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 324012u)));
      if ((int32_t)(*(uint32_t *)((char *)(param_1) + 324008u)) == 0) {
        uVar2 = debug_print_md5(iVar1, xi_ld32(XI_PTR(unsigned char *, iVar1) + (312)), 0u, (*out_edx), 0u, (pnx_sp0_src - 0x14u), &pnx_callee_ecx);
        xi_st32(XI_PTR(unsigned char *, iVar1) + (312), (uint32_t)(uVar2));
        *(uint32_t *)((char *)(param_1) + 324008u) = (uint32_t)(0xc);
;
        *out_eax = (uint32_t)(1); return;
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
