/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102946c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_a_102946c0.h"
#include "SqMem_AllocZeroed_10275d60.h"

void SqmoFrameChannel_in_file_sqmoFrameChannel_a(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t uVar2;
    iVar1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10294720u)(in_edi);
      if (iVar1 == 0) {
        *out_eax = (uint32_t)(0); return;
      }
      uVar2 = (SqMem_AllocZeroed((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (28)) * (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (36)), 4, 0x103bb558u, 0x234, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax), 0u);
      xi_st32(XI_PTR(unsigned char *, iVar1) + (44), (uint32_t)(uVar2));
      ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10292420u)(uVar2, 4, (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (28)) * (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (36)), param_1);
      ((uint32_t (*)(uint32_t))(uintptr_t)0x10294810u)(iVar1);
      *out_eax = (uint32_t)(iVar1); return;
/* COW_LIFTED END */
}
