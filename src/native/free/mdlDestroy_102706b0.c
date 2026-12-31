/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102706b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlDestroy_102706b0.h"
#include "sqMemFree_10276110.h"

void mdlDestroy(uint32_t param_1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
*out_ecx = param_1;
*out_edx = (XI_GLOBAL(uint32_t, 0x1099aed0u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099aed0u)) + 0xa4 + param_1 * 0xac));
      iVar1 = (XI_GLOBAL(uint32_t, 0x1099aed0u)) + param_1 * 0xac;
      if (iVar2 != 0) {
        sqMemFree(in_eax, 272308160u, 3715u, 0u, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, out_edx);
        xi_st32(XI_PTR(unsigned char *, iVar1) + (164), (uint32_t)(0));
      }
      xi_st32(XI_PTR(unsigned char *, iVar1) + (140), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
