/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_in_file_sqArray_e_102a3890.h"
#include "Sqgx_in_file_sqArray_f_102a3aa0.h"
#include "sqMemPoolAlloc_10275da0.h"

void Sqgx_in_file_sqArray_e(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = sqMemPoolAlloc(0u, 0u, 1u, 36u, 272357164u, 113u, (*out_eax), in_ebp, in_ebx, (*out_ecx), in_edi, (*out_edx), in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      xi_st32(XI_PTR(unsigned char *, iVar1) + (28), (uint32_t)(0));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (24), (uint32_t)(param_2));
      xi_st32(XI_PTR(unsigned char *, iVar1) + (32), (uint32_t)(0));
      (Sqgx_in_file_sqArray_f(XI_CAST(uint32_t *, iVar1), param_1, 0u, 0u, 0u, (*out_ecx), 0u, (*out_edx), 0u), 0u);
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
