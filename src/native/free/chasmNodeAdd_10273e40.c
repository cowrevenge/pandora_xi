/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273e40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "chasmNodeAdd_10273e40.h"
#include "sq_debug_printf_102858b0.h"

void chasmNodeAdd(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
*out_eax = param_2;
*out_edx = param_1;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if (param_2 == -1) {
        param_2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (8));
      }
      if (((int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (12))) <= (int32_t)(param_2))) {
        sq_debug_printf(272311972u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ecx, out_edx);
        *out_eax = (uint32_t)(-1); return;
      }
      puVar1 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) + param_2 * 0xc);
      xi_st32(XI_PTR(unsigned char *, puVar1) + (4), (uint32_t)(param_3));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (8), (uint32_t)(param_4));
      xi_st32(XI_PTR(unsigned char *, puVar1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)) | 2));
      if (((int32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (8))) <= (int32_t)(param_2))) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (8)) + 1));
      }
      *out_eax = (uint32_t)(param_2); return;
/* COW_LIFTED END */
}
