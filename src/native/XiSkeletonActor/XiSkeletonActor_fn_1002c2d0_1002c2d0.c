/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_1002c2d0_1002c2d0.h"
#include "Model_AnimateAndPose_1002a140.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void XiSkeletonActor_fn_1002c2d0(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    uint32_t piVar2;
    uint32_t this_00;
    uint32_t piVar3;
    piVar2 = (uint32_t)(XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(param_1, &pnx_callee_eax), 0u);
      this_00 = (uint32_t)xi_ld32(XI_PTR(unsigned char *, piVar2) + (0));
      piVar3 = piVar2;
      if (this_00 != (uint32_t)0x0) {
        while (piVar2 = (uint32_t)Model_AnimateAndPose(XI_CAST(unsigned char *, this_00), in_edx, in_eax, param_2, param_3, param_4, param_5, xi_ld32(XI_PTR(unsigned char *, param_1) + (48)), param_2, 0u, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (48))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), (char)piVar2 != '\0') {
          this_00 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, piVar3) + (0))) + (4));
          piVar3 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar3) + (0)) + 4);
          if (this_00 == (uint32_t)0x0) {
            uVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (48));
            xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(uVar1 | 0x12));
            *out_eax = (uint32_t)((((uint32_t)((uVar1 >> 8)) & 0xffffffu) << 8 | ((uint32_t)(1) & 0xffu))); return;
          }
        }
      }
      *out_eax = (uint32_t)((uint32_t)piVar2 & 0xffffff00); return;
/* COW_LIFTED END */
}
