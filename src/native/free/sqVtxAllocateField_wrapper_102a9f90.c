/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqVtxAllocateField_wrapper_102a9f90.h"
#include "sqVtxAllocateField_102a99a0.h"

void sqVtxAllocateField_wrapper(uint32_t *param_1, uint32_t in_eax, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    if ((*(uint32_t *)((char *)(param_1) + 92u)) == 0) {
        (sqVtxAllocateField(in_esi, 2u, 2u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
      }
    iVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 92u)));
      iVar2 = 0;
      if (((int32_t)(0) < (int32_t)((*(uint32_t *)((char *)(param_1) + 20u))))) {
        do {
          xi_st32(XI_PTR(unsigned char *, iVar1 + iVar2 * 8), (uint32_t)(0));
          xi_st32(XI_PTR(unsigned char *, iVar1 + 4 + iVar2 * 8), (uint32_t)(0));
          iVar2 = iVar2 + 1;
        } while (((int32_t)(iVar2) < (int32_t)((*(uint32_t *)((char *)(param_1) + 20u)))));
      }
      return;
/* COW_LIFTED END */
}
