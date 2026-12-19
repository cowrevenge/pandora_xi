/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMemory_Constructor_101bc9e0.h"

void FsMemory_Constructor(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    pnx_gcall(0x101907a0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), 272091648u);
      if (xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) == (uint32_t)0x0) {
        xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(0));
        xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
        *out_eax = (uint32_t)(param_1); return;
      }
      uVar1 = param_2 >> 2;
      xi_st32(XI_PTR(unsigned char *, param_1) + (4), (uint32_t)(param_2));
      puVar2 = xi_ld32(XI_PTR(unsigned char *, param_1) + (0));
      for (; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st32(XI_PTR(unsigned char *, puVar2) + (0), (uint32_t)(0));
        puVar2 = puVar2 + 4u * (uint32_t)(1);
      }
      for (uVar1 = param_2 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        xi_st8(XI_PTR(unsigned char *, puVar2) + (0), (uint8_t)(0));
        puVar2 = (uint32_t)((int)puVar2 + 1);
      }
      xi_st32(XI_PTR(unsigned char *, param_1) + (8), (uint32_t)(0));
      *out_eax = (uint32_t)(param_1); return;
/* COW_LIFTED END */
}
