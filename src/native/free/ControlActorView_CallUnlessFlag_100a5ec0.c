/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a5ec0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ControlActorView_CallUnlessFlag_100a5ec0.h"
#include "StepControl_14XiControlActorFP5YmPadPf_native_100a6240.h"

void ControlActorView_CallUnlessFlag(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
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
    if ((xi_ld8(XI_PTR(unsigned char *, param_1) + (136)) & 1) == 0) {
        iVar1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (784))), 0x10u, 0u, 0u, 0u, 0u);
        if (iVar1 == 0) {
          (StepControl_14XiControlActorFP5YmPadPf_native(0u, XI_CAST(unsigned char *, 0u), in_esi, param_2, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_zf, in_edi, in_esi, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
