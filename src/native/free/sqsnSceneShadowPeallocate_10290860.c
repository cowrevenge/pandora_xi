/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10290860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqsnSceneShadowPeallocate_10290860.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"

void sqsnSceneShadowPeallocate(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t uVar1;
    int iVar2;
    iVar2 = (uint32_t)(uintptr_t)(param_2 * 0x30 + (int32_t)(*(uint32_t *)((char *)(param_1) + 64u)));
      if (0 < param_3) {
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, iVar2) + (8)) == 0) {
          uVar1 = sqMemPoolAlloc(0u, 0u, 1, param_3 * 4, 0x103ba694u, 0x84e, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
          xi_st32(XI_PTR(unsigned char *, iVar2) + (8), (uint32_t)(uVar1));
          return;
        }
        sq_debug_printf(272345968u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      return;
/* COW_LIFTED END */
}
