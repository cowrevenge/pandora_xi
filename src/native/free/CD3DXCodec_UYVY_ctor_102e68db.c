/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e68db.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_UYVY_ctor_102e68db.h"
#include "CD3DXCodecYUV_ctor_102e5402.h"

void CD3DXCodec_UYVY_ctor(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CD3DXCodecYUV_ctor(XI_CAST(unsigned char *, param_1), param_2, 0u, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10346400u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
