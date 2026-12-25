/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002c360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce_1002c360.h"
#include "KzObject_fn_1002a3b0_1002a3b0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

void XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_edi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t piVar1;
    if (((xi_ld8(XI_PTR(unsigned char *, param_1) + (48)) & 4) == 0) && (piVar1 = (uint32_t)(XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(param_1, &pnx_callee_eax), 0u), xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != 0)) {
        do {
          *out_eax = (KzObject_fn_1002a3b0(0u, XI_CAST(struct KzObject *, 0u), (*out_ecx), param_2, param_1, param_3, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
          piVar1 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) + 4);
        } while (xi_ld32(XI_PTR(unsigned char *, piVar1) + (0)) != 0);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))), 1u, 0x18u, 0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))), 1u, 0xbu, 0u);
        xi_st32(XI_PTR(unsigned char *, param_1) + (48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (48)) | 4));
      }
      return;
/* COW_LIFTED END */
}
