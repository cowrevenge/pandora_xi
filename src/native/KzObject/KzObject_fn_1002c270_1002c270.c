/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002c270_1002c270.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void KzObject_fn_1002c270(uint32_t param_1, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t this;
    uint32_t piVar1;
    piVar1 = (uint32_t)(XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(param_1, &pnx_callee_eax), 0u);
      this = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
      while (this != (uint32_t)0x0) {
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1002a700u)(param_1, 0);
        piVar1 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) + 4);
        this = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar1) + (0));
      }
      return;
/* COW_LIFTED END */
}
