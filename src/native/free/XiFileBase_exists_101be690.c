/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileBase_exists_101be690.h"
#include "free_close_10315ddf_10315ddf.h"
#include "free_open_10315ebf_10315ebf.h"

void XiFileBase_exists(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (free_open_10315ebf((*out_ecx), (*out_eax), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(0xffffffff); return;
      }
      free_close_10315ddf(XI_CAST(unsigned char *, (*out_ecx)), iVar1, 0u, (*out_edx), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
