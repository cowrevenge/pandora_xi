/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102907e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnSceneLayerPreallocate_102907e0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

void sqsnSceneLayerPreallocate(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    int iVar1;
    uint32_t uVar2;
    iVar1 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 72u)) + param_2 * 0x2c);
      if (0 < param_3) {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (40)) == 0) {
          uVar2 = sqMemPoolAlloc(0u, 0u, 1, param_3 * 0x90, 0x103ba694u, 0x82f, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
          xi_st32(XI_PTR(unsigned char *, iVar1) + (40), (uint32_t)(uVar2));
          uVar2 = sqMemPoolAlloc(0u, 0u, 1, param_3 * 4, 0x103ba694u, 0x831, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
          xi_st32(XI_PTR(unsigned char *, iVar1) + (36), (uint32_t)(uVar2));
          return;
        }
        sq_debug_printf(272345896u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      return;
/* COW_LIFTED END */
}
