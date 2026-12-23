/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100732c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper_100732c0.h"
#include "YmResourceFile_Load_ileFPcP14YmResourceFile_100732f0.h"

void YmResourceFile_YmResourceFile_Load_ileFPcP14YmResourceFile_wrapper(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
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
    iVar1 = (XI_GLOBAL(uint32_t, 0x10354428u));
      XI_GLOBAL(uint32_t, 0x10354428u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x10354428u)) + -1);
;
      (YmResourceFile_Load_ileFPcP14YmResourceFile(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, param_2, iVar1, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
