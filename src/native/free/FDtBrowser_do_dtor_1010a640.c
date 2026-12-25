/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtBrowser_do_dtor_1010a640.h"
#include "FDtDataSet_fn_1010c950_1010c950.h"
#include "FDtHist_dtor_1010cf30.h"
#include "operator_delete_10311bf0.h"

void FDtBrowser_do_dtor(uint32_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (2288));
      if (iVar1 != 0) {
        *out_eax = (FDtHist_dtor(0u, XI_CAST(unsigned char *, 0u), in_edi, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        *out_eax = operator_delete(in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (2288), (uint32_t)(0));
      *out_eax = (FDtDataSet_fn_1010c950(XI_CAST(struct FDtDataSet *, (*out_ecx)), (pnx_esp - 0x4u)), 0u);
      iVar1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (24))), 0x10u, 0u, 0u, 0u, 1u, 1u);
      if (iVar1 == 0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (2280), (uint32_t)(6));
        return;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (2280), (uint32_t)(7));
      return;
/* COW_LIFTED END */
}
