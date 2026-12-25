/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c8d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkGetYear_101c8d70.h"
#include "sqLocalTime_101c8d10.h"
#include "xiGetTime_100dbe10.h"

void YkGetYear(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    int iVar2;
    uVar1 = xiGetTime(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
      iVar2 = (sqLocalTime(uVar1, 0u, (pnx_esp - 0x8u), uVar1, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      if (iVar2 == 0) {
        *out_eax = (uint32_t)(0x76c); return;
      }
      *out_eax = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (20)) + 0x76c); return;
/* COW_LIFTED END */
}
