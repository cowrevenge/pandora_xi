/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_SetRot_10035170.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"

void KzObject_SetRot(uint32_t *param_1, uint32_t *param_2, uint32_t param_3, uint32_t in_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    if (((int32_t)(*(uint32_t *)((char *)(param_1) + 4u)) != 0) && ((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)) != 0)) {
        XI_GLOBAL(uint32_t, 0x1045ec20u) = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)));
;
        XI_GLOBAL(uint32_t, 0x1045ec24u) = (uint32_t)(uintptr_t)((YmResourceFile_fn_10072fb0((uint32_t)(uintptr_t)((*(uint32_t *)((char *)(param_1) + 4u))), &pnx_callee_eax), pnx_callee_eax));
;
        if (param_3 == 0) {
          param_3 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045ec24u))) + (50)) - 1;
        }
        if (-1 < param_3) {
          param_3 = param_3 + 1;
          iVar1 = 0;
          do {
            param_3 = param_3 + -1;
            xi_stf32(XI_PTR(unsigned char *, iVar1 + 0x30 + (XI_GLOBAL(uint32_t, 0x1045ec20u))), (float)((*(float *)((char *)(param_2) + 0u)) + xi_ldf32(XI_PTR(unsigned char *, iVar1 + 0x30 + (XI_GLOBAL(uint32_t, 0x1045ec20u))))));
            xi_stf32(XI_PTR(unsigned char *, iVar1 + 0x34 + (XI_GLOBAL(uint32_t, 0x1045ec20u))), (float)(xi_ldf32(XI_PTR(unsigned char *, iVar1 + 0x34 + (XI_GLOBAL(uint32_t, 0x1045ec20u)))) + (*(float *)((char *)(param_2) + 4u))));
            xi_stf32(XI_PTR(unsigned char *, iVar1 + 0x38 + (XI_GLOBAL(uint32_t, 0x1045ec20u))), (float)((*(float *)((char *)(param_2) + 8u)) + xi_ldf32(XI_PTR(unsigned char *, iVar1 + 0x38 + (XI_GLOBAL(uint32_t, 0x1045ec20u))))));
            iVar1 = iVar1 + 0x40;
          } while (param_3 != 0);
        }
      }
      return;
/* COW_LIFTED END */
}
