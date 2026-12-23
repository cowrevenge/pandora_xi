/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e66fb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_D3DX_R16G16B16_ctor_102e66fb.h"
#include "CD3DXCodec_ctor_102e2047.h"

void CD3DXCodec_D3DX_R16G16B16_ctor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CD3DXCodec_ctor(XI_CAST(unsigned char *, param_1), param_2, 0x30, 1, (*out_eax), 0u, 0u, 0u, (*out_edx), 0u, (pnx_esp - 0x10u), 0x30, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10346390u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
