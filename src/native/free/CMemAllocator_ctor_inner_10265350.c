/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10265350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMemAllocator_ctor_inner_10265350.h"
#include "CBaseAllocator_ctor_10264bd0.h"

void CMemAllocator_ctor_inner(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_4;
*out_edx = param_2;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    CBaseAllocator_ctor(0u, XI_CAST(unsigned char *, 0u), in_esi, param_2, param_3, param_4, 1, 1, (*out_edx), in_esi, in_esi, (pnx_esp - 0x18u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x103408fcu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(0x103408d0u));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
