/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10116520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLStatus_inner_step_10116520.h"
#include "ntTcpDLLStatus_inner_step_step_md5_init_second_copy_10116540.h"

void ntTcpDLLStatus_inner_step(uint32_t *param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = ntTcpDLLStatus_inner_step_step_md5_init_second_copy(0u, 0u, in_esi, in_cf, in_df, (*out_eax), in_ebp, in_ebx, in_edi, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(0); return;
      }
      *out_eax = (uint32_t)(uintptr_t)((uint32_t)((*(uint32_t *)((char *)(param_1) + 8u)) & 0x7fffffff)); return;
/* COW_LIFTED END */
}
