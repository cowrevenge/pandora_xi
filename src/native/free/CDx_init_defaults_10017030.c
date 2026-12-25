/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CDx_init_defaults_10017030.h"
#include "GammaRamp_BuildRamps_10017160.h"

void CDx_init_defaults(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    xi_st32(XI_PTR(unsigned char *, param_1) + (1540), (uint32_t)(0x3fc00000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1544), (uint32_t)(0x3fc00000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1548), (uint32_t)(0x3fc00000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x10329e88u));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1552), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1556), (uint32_t)(0x3f800000));
      xi_st32(XI_PTR(unsigned char *, param_1) + (1560), (uint32_t)(0x3f800000));
      (GammaRamp_BuildRamps(param_1, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
