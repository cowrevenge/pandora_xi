/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GammaRamp_BuildRamps_10017160.h"
#include "GammaRamp_compute_curve_100171b0.h"

void GammaRamp_BuildRamps(uint32_t param_1, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
*out_esi = (*out_ecx);
*out_ecx = in_esi;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = (GammaRamp_compute_curve(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), xi_ld32(XI_PTR(unsigned char *, param_1) + (1552)), param_1 + 4, (*out_edx), in_esi, in_fswx, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1552))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (GammaRamp_compute_curve(0u, XI_CAST(unsigned char *, 0u), in_esi, xi_ld32(XI_PTR(unsigned char *, param_1) + (1556)), param_1 + 0x204, (in_esi + 516u), in_esi, in_fswx, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1556))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (GammaRamp_compute_curve(0u, XI_CAST(unsigned char *, 0u), in_esi, xi_ld32(XI_PTR(unsigned char *, param_1) + (1560)), param_1 + 0x404, (*out_edx), in_esi, in_fswx, in_edi, in_esi, (pnx_esp - 0xcu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (1560))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
