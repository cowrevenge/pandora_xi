/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aeb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshCurvesAssignUVs_102aeb00.h"
#include "SqshCurves_in_file_sqshCurves_c_102ad2e0.h"
#include "sqVtxAllocateField_wrapper_102a9f90.h"
#include "sq_debug_printf_102858b0.h"

void sqshCurvesAssignUVs(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (52));
      if ((iVar1 == 0) || ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (20)) == 0)) {
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)
        ;
        *out_eax = sq_debug_printf(272362148u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        return;
      }
      *out_eax = (sqVtxAllocateField_wrapper(XI_CAST(uint32_t *, (*out_eax)), (*out_eax), in_esi, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
      *out_eax = (SqshCurves_in_file_sqshCurves_c(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), param_1, param_2, param_3, in_edi, (*out_edx), in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), param_2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
      return;
/* COW_LIFTED END */
}
