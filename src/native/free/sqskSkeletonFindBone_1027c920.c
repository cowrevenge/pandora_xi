/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027c920.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskSkeletonFindBone_1027c920.h"
#include "sq_debug_printf_102858b0.h"

void sqskSkeletonFindBone(uint32_t *param_1, uint32_t param_2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    int iVar2;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_2) + (104)) != 0) {
        iVar1 = 0;
        if (((int32_t)(0) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 40u))))) {
    iVar2 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 32u)));
          do {
            if (iVar2 == param_2) {
              *out_eax = (uint32_t)(iVar1); return;
            }
            iVar1 = iVar1 + 1;
            iVar2 = iVar2 + 0xf8;
          } while (((int32_t)(iVar1) < (int32_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 40u)))));
        }
        *out_eax = sq_debug_printf(272316316u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)
        ;
        *out_eax = sq_debug_printf(272319740u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
      }
      *out_eax = (uint32_t)(0); return;
/* COW_LIFTED END */
}
