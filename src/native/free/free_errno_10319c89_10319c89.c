/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319c89.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_errno_10319c89_10319c89.h"
#include "free_getptd_1031a04d_1031a04d.h"

void free_errno_10319c89(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = free_getptd_1031a04d(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(iVar1 + 8); return;
/* COW_LIFTED END */
}
