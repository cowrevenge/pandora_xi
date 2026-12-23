/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275d60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemPoolAlloc_10275da0.h"

void SqMem_AllocZeroed(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t puVar1;
    uint32_t uVar2;
    uint32_t puVar3;
    puVar1 = (uint32_t)sqMemPoolAlloc(0u, 0u, in_edi, in_esi, (*out_ecx), (*out_eax), in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
      if (puVar1 != (uint32_t)0x0) {
        puVar3 = puVar1;
        for (uVar2 = (uint32_t)(param_1 * param_2) >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
          xi_st32(XI_PTR(unsigned char *, puVar3) + (0), (uint32_t)(0));
          puVar3 = puVar3 + 4u * (uint32_t)(1);
        }
        for (uVar2 = param_1 * param_2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
          xi_st8(XI_PTR(unsigned char *, puVar3) + (0), (uint8_t)(0));
          puVar3 = (uint32_t)((int)puVar3 + 1);
        }
      }
      *out_eax = (uint32_t)(puVar1); return;
/* COW_LIFTED END */
}
