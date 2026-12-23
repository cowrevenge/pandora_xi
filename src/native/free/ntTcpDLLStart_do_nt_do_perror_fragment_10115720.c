/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10115720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntTcpDLLStart_do_nt_do_perror_fragment_10115720.h"
#include "nt_do_perror_fragment_1026cf0d.h"

void ntTcpDLLStart_do_nt_do_perror_fragment(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_af = 0u;
    uint32_t pnx_callee_cf = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t pnx_callee_of = 0u;
    uint32_t pnx_callee_pf = 0u;
    uint32_t pnx_callee_sf = 0u;
    uint32_t pnx_callee_zf = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (324008)) != 0) {
        *out_eax = (uint32_t)(0); return;
      }
      iVar1 = (nt_do_perror_fragment(0u, param_1 + 0x2f0d4, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (324012))) + (292)), (*out_edx), in_esi, in_esi, (pnx_esp - 0x10u), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (324012))) + (296))), &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), 0u);
      if (iVar1 < 0) {
        *out_eax = (uint32_t)(0); return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (324008), (uint32_t)(6));
      *out_eax = (uint32_t)(1); return;
/* COW_LIFTED END */
}
