/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028dd70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdSnap_do_do_ComputeTransform_1028dd70.h"
#include "SqSnapRef_do_ComputeTransform_1028e080.h"
#include "SqSnapRef_do_M4fInverse_1028ded0.h"
#include "SqSnapRef_do_sq_vec3_copy_1028de60.h"

void SqmdSnap_do_do_ComputeTransform(uint32_t param_1, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = xi_ld32(XI_PTR(unsigned char *, param_1) + (28));
      if (iVar1 == 0) {
        (SqSnapRef_do_sq_vec3_copy(xi_ld32(XI_PTR(unsigned char *, param_1) + (32)), xi_ld32(XI_PTR(unsigned char *, param_1) + (36)), xi_ld32(XI_PTR(unsigned char *, param_1) + (40)), xi_ld32(XI_PTR(unsigned char *, param_1) + (44)), xi_ld32(XI_PTR(unsigned char *, param_1) + (48)), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (40)))), 0u);
      }
      else {
        if (iVar1 == 1) {
          (SqSnapRef_do_M4fInverse(0u, 0u, xi_ld32(XI_PTR(unsigned char *, param_1) + (32)), xi_ld32(XI_PTR(unsigned char *, param_1) + (36)), xi_ld32(XI_PTR(unsigned char *, param_1) + (40)), xi_ld32(XI_PTR(unsigned char *, param_1) + (44)), xi_ld32(XI_PTR(unsigned char *, param_1) + (48)), xi_ld32(XI_PTR(unsigned char *, param_1) + (52)), in_edi, in_esi, (pnx_esp - 0x1cu), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (32))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (36))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (40))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (44))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (48))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, param_1) + (52))), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
          return;
        }
        if (iVar1 == 2) {
          (SqSnapRef_do_ComputeTransform(0u, 0u, xi_ld32(XI_PTR(unsigned char *, param_1) + (36)), xi_ld32(XI_PTR(unsigned char *, param_1) + (40)), xi_ld32(XI_PTR(unsigned char *, param_1) + (64)), xi_ld32(XI_PTR(unsigned char *, param_1) + (68)), in_edi, in_esi, in_esi, (pnx_esp - 0x14u), &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
          return;
        }
      }
      return;
/* COW_LIFTED END */
}
