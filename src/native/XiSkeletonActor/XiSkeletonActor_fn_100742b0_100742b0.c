/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100742b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "XiSkeletonActor_fn_100743d0_100743d0.h"

void XiSkeletonActor_fn_100742b0(uint32_t *param_1, uint32_t *param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    char cVar2;
    XI_GLOBAL(uint32_t, 0x1047d130u) = (uint32_t)((XI_GLOBAL(uint32_t, 0x1047d130u)) + 1);
;
      *(uint32_t *)((char *)(param_1) + 8u) = (uint32_t)(param_3);
;
      *(uint32_t *)((char *)(param_1) + 0u) = (uint32_t)(uintptr_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 4u) = (uint32_t)(0);
;
      *(uint32_t *)((char *)(param_1) + 12u) = (uint32_t)(param_4 & param_5);
;
      *(uint32_t *)((char *)(param_1) + 16u) = (uint32_t)(param_5);
;
    uVar1 = (uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_2) + 36u)));
      *(uint32_t *)((char *)(param_1) + 20u) = (uint32_t)(uintptr_t)(param_2);
;
      *(uint32_t *)((char *)(param_1) + 24u) = (uint32_t)(-(uint32_t)(((uint8_t)uVar1 & 0x7f) != 1));
;
      cVar2 = ((uint32_t (*)(void))(uintptr_t)0x10074380u)();
      if (cVar2 == '\0') {
        (XiSkeletonActor_fn_100743d0(0u, XI_CAST(struct XiSkeletonActor *, 0u), in_esi, in_ebp, in_ebx, in_ecx, in_edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi), 0u);
      }
      return;
/* COW_LIFTED END */
}
