/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqArrayRemoveAt_102a3d40.h"
#include "sq_debug_printf_102858b0.h"

void sqArrayRemoveAt(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if ((param_2 < 0) || (iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)) + -1, iVar1 < param_2)) {
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)
        ;
        *out_eax = sq_debug_printf(0x103bd890u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      else {
        xi_st32(XI_PTR(unsigned char *, param_1) + (28), (uint32_t)(iVar1));
        if (param_2 < iVar1) {
          do {
            param_2 = param_2 + 1;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + -4 + param_2 * 4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)) + param_2 * 4))));
          } while (((int32_t)(param_2) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (28)))));
          return;
        }
      }
      return;
/* COW_LIFTED END */
}
