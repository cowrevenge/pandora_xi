/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10048100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_AddRef_v_10048100.h"
#include "YmResource_AddRef_10071e90.h"

void YmGenerater_AddRef_v(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
*out_eax = param_2;

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (176)) != 0) {
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (176))) + (332), (uint32_t)(param_2));
      }
      uVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (176));
      xi_st32(XI_PTR(unsigned char *, param_2) + (332), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_2) + (336), (uint32_t)(uVar1));
      xi_st32(XI_PTR(unsigned char *, param_1) + (176), (uint32_t)(param_2));
      (YmResource_AddRef((*out_ecx), param_2, (*out_ecx), (*out_edx), &pnx_callee_eax, &pnx_callee_edx), 0u);
      return;
/* COW_LIFTED END */
}
