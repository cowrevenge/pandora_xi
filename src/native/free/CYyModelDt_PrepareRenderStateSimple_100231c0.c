/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100231c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModelDt_PrepareRenderStateSimple_100231c0.h"
#include "SkinVerticesSimple_100231f0.h"

void CYyModelDt_PrepareRenderStateSimple(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    XI_GLOBAL(uint32_t, 0x10456e40u) = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_4) + (64)) + 0xfU & 0xfffffff0);
;
      if ((xi_ld8(XI_PTR(unsigned char *, param_4) + (60)) == '\0') && ((xi_ld8(XI_PTR(unsigned char *, param_1) + (48)) & 0x10) != 0)) {
        (SkinVerticesSimple(XI_CAST(unsigned char *, (*out_ecx)), param_1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
