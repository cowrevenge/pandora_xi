/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10315ebf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_open_10315ebf_10315ebf.h"
#include "free_sopen_10315ed6_10315ed6.h"

void free_open_10315ebf(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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

    free_sopen_10315ed6(0u, 0u, (*out_ecx), (*out_edx), param_1, param_2, 0x40, param_3, in_sf, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), param_1, 0u, 0x40, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      return;
/* COW_LIFTED END */
}
