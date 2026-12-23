/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c51c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100c51c0_100c51c0.h"
#include "XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_100c5260.h"
#include "XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_a_100c5270.h"
#include "XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_b_100c5280.h"

void XiSkeletonActor_fn_100c51c0(uint32_t param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    switch(param_1) {
      case 1:
        iVar1 = (XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex(param_2, &pnx_callee_eax), 0u);
        *out_eax = (uint32_t)(iVar1); return;
      case 2:
        iVar1 = pnx_gcall_at(pnx_esp, 0x100c5290u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 1u, (uint32_t)(uintptr_t)(param_2));
        *out_eax = (uint32_t)(iVar1); return;
      case 3:
        iVar1 = (XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_b(param_2, &pnx_callee_eax), 0u);
        *out_eax = (uint32_t)(iVar1); return;
      case 4:
        iVar1 = (XiSkeletonActor_XiSkeletonActor_compute_for_ModelCodeIndex_MapCodeIndex_a(param_2, &pnx_callee_eax), 0u);
        *out_eax = (uint32_t)(iVar1); return;
      }
      iVar1 = 0x514;
      if (0xdab < param_2) {
        *out_eax = (uint32_t)(param_2 + 0x17fbf); return;
      }
      if (2999 < param_2) {
        *out_eax = (uint32_t)(param_2 + 0x17a8b); return;
      }
      if (0x5db < param_2) {
        iVar1 = 0xca53;
        param_2 = param_2 + -0x5dc;
      }
      *out_eax = (uint32_t)(param_2 + iVar1); return;
/* COW_LIFTED END */
}
