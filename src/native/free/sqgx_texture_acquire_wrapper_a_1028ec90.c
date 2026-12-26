/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ec90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgx_texture_acquire_wrapper_a_1028ec90.h"

void sqgx_texture_acquire_wrapper_a(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (72)) + 0xc + param_2 * 0x2c), (uint32_t)(param_3));
      if ((param_3 != 0) && ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (96)) == -1)) {
        uVar1 = pnx_gcall_at(pnx_esp, 0x10281850u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 5u, 256u, 256u, 4u, 0u, 1u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (96), (uint32_t)(uVar1));
      }
      return;
/* COW_LIFTED END */
}
