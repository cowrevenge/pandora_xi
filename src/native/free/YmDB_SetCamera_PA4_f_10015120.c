/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_SetCamera_PA4_f_10015120.h"
#include "Mat4_InvertOrthonormal_100283c0.h"
#include "MathVector_Nop_100279a0.h"
#include "Matrix_Copy_100279f0.h"
#include "matrix44_set_identity_100279b0.h"

void YmDB_SetCamera_PA4_f(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t param_6, uint32_t param_7, uint32_t param_8, uint32_t param_9, uint32_t param_10, uint32_t param_11, uint32_t param_12, uint32_t param_13, uint32_t param_14, uint32_t param_15, uint32_t param_16, uint32_t param_17, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */

    *out_eax = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x54)), (*out_eax), &pnx_callee_edx);
      *out_eax = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x94)), ((uint32_t)(pnx_sp0_src + (uint32_t)(12))), &pnx_callee_edx);
      *out_eax = (matrix44_set_identity(XI_CAST(uint32_t *, (in_esi + 276u))), 0u);
      *out_eax = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0xd4)), ((uint32_t)(pnx_sp0_src + (uint32_t)(12))), &pnx_callee_edx);
      xi_st32(XI_PTR(unsigned char *, param_1) + (260), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (264), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, param_1) + (268), (uint32_t)(0));
      *out_eax = Matrix_Copy(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x294)), (uint32_t)((int)param_1 + 0x94), &pnx_callee_edx);
      *out_eax = (Mat4_InvertOrthonormal(XI_CAST(unsigned char *, (uint32_t)((int)param_1 + 0x294)), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax), 0u);
      *out_eax = (MathVector_Nop(), 0u);
      return;
/* COW_LIFTED END */
}
