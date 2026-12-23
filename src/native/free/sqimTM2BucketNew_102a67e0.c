/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a67e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqimTM2BucketNew_102a67e0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqimTM2BucketNew_in_file_sqimImageTM2_102a5f00.h"

void sqimTM2BucketNew(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    uint32_t piVar2;
    if ((param_1 != (uint32_t)0x0) && (param_2 != 0)) {
        piVar2 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (260));
        while (piVar1 = piVar2, piVar1 != (uint32_t)0x0) {
          param_1 = piVar1;
          piVar2 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (260));
        }
        piVar2 = param_1;
        if (0x3f < xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) {
          piVar2 = (uint32_t)sqimTM2BucketNew_in_file_sqimImageTM2(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, 0u, (*out_edx), (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
          if (piVar2 == (uint32_t)0x0) {
            sq_debug_printf(272359992u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            return;
          }
          xi_st32(XI_PTR(unsigned char *, param_1) + (260), (uint32_t)((int)piVar2));
        }
        xi_st32(XI_PTR(unsigned char *, piVar2 + 4u * (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) + 1)), (uint32_t)(param_2));
        xi_st32(XI_PTR(unsigned char *, piVar2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) + 1));
      }
      return;
/* COW_LIFTED END */
}
