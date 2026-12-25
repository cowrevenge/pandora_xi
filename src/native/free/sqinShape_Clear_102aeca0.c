/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aeca0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinShape_Clear_102aeca0.h"
#include "SqdfShape_in_file_sqdfShape_d_102af000.h"
#include "sqMemFree_10276110.h"

void sqinShape_Clear(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    if ((param_1 != (uint32_t)0x0) && (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) != 0)) {
        if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (12)) & 1) != 0) {
          if (xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) != 0) {
            *out_eax = sqMemFree(xi_ld32(XI_PTR(unsigned char *, param_1) + (4)), 0x103bf234u, 0x48, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
          }
          if (xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) != 0) {
            *out_eax = sqMemFree(xi_ld32(XI_PTR(unsigned char *, param_1) + (8)), 0x103bf234u, 0x49, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
          }
        }
        xi_st32(XI_PTR(unsigned char *, param_1) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (12)) & 0xfffffffe));
        *out_eax = (SqdfShape_in_file_sqdfShape_d(XI_CAST(unsigned char *, (*out_ecx)), param_1, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
      return;
/* COW_LIFTED END */
}
