/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af1e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqdfShape_in_file_sqdfShape_c_102af1e0.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "SqdfShape_in_file_sqdfShape_d_102af000.h"
#include "sqMemFree_10276110.h"

void SqdfShape_in_file_sqdfShape_c(uint32_t param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if (param_1 != 0) {
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (56)) != 0) {
          *out_eax = (SqdfShape_in_file_sqdfShape_d(XI_CAST(unsigned char *, (*out_ecx)), (in_esi + 56u), (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (20)) != 0) {
          *out_eax = sqMemFree(xi_ld32(XI_PTR(unsigned char *, param_1) + (20)), 0x103bf324u, 0x118, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
          xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)(0));
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) != 0) {
          *out_eax = sqMemFree(xi_ld32(XI_PTR(unsigned char *, param_1) + (24)), 0x103bf324u, 0x119, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
          xi_st32(XI_PTR(unsigned char *, param_1) + (24), (uint32_t)(0));
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) != 0) {
          *out_eax = sqMemFree(xi_ld32(XI_PTR(unsigned char *, param_1) + (28)), 0x103bf324u, 0x11a, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
          xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(0));
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) != 0) {
          *out_eax = sqMemFree(xi_ld32(XI_PTR(unsigned char *, param_1) + (32)), 0x103bf324u, 0x11b, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
          xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(0));
        }
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (36)) != 0) {
          *out_eax = sqMemFree(xi_ld32(XI_PTR(unsigned char *, param_1) + (36)), 0x103bf324u, 0x11c, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
          xi_st32(XI_PTR(unsigned char *, param_1) + (36), (uint32_t)(0));
        }
        *out_eax = (SqVec_ZeroDwords(XI_CAST(uint32_t *, param_1 + 0x28)), 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (52), (uint32_t)(0));
      }
      return;
/* COW_LIFTED END */
}
