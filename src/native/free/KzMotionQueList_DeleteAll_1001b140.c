/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzMotionQueList_DeleteAll_1001b140.h"
#include "KzMotionQueList_KzMotionQueList_GetPrev_1001b0f0.h"

void KzMotionQueList_DeleteAll(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    iVar2 = (int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4));
      while (iVar2 != 0) {
        iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (4));
        (KzMotionQueList_KzMotionQueList_GetPrev(0u, XI_CAST(struct KzMotionQueList *, param_1), iVar2, (uint32_t)((*out_edx)), in_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        iVar2 = iVar1;
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
      return;
/* COW_LIFTED END */
}
