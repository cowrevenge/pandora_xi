/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10031010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOsmTask_ctor_wrapper_10031010.h"
#include "CYyOsmTask_CYyOsmTask_ctor_10030c20.h"
#include "MathVector_ReturnThis_10027990.h"

void CYyOsmTask_ctor_wrapper(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    *out_eax = (CYyOsmTask_CYyOsmTask_ctor(XI_CAST(uint32_t *, param_1), out_eax, &pnx_callee_ecx), (*out_eax));
      iVar1 = 0x101;
      do {
        *out_eax = (MathVector_ReturnThis((*out_ecx), out_eax), (*out_eax));
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(0x1032a81cu));
      xi_st32(XI_PTR(unsigned char *, param_1) + (20), (uint32_t)((int)param_1 + 0x27U & 0xfffffff0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
