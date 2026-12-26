/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc9e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMemory_Constructor_101bc9e0.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"

void FsMemory_Constructor(uint32_t param_1, uint32_t param_2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);
*out_edx = (uint32_t)(0x0u);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t puVar2;
    (TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, in_esi), in_ebx, in_ebx, in_df, (*out_eax), in_edi, (*out_edx), in_esi, in_edi, (pnx_esp - 0x10u), &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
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
