/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_CheckShadowGroupMember_102a2a70.h"
#include "sq_debug_printf_102858b0.h"

void Sqgx_CheckShadowGroupMember(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    uint32_t piVar2;
    iVar1 = 0;
      if (((int32_t)(0) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_3) + (68))))) {
        piVar2 = (uint32_t)(param_3 + 0x48);
        do {
          if (xi_ld32(XI_PTR(unsigned char *, piVar2) + (0)) == param_2) {
            return;
          }
          iVar1 = iVar1 + 1;
          piVar2 = piVar2 + 4u * (uint32_t)(1);
        } while (((int32_t)(iVar1) < (int32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, param_3) + (68)))));
      }
      sq_debug_printf(272356868u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      return;
/* COW_LIFTED END */
}
