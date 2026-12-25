/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ce10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_step_GetResult_1018ce10.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_GetResult_1018c980.h"
#include "XiActor_SubLockStatus_10083310.h"

void CMoSchedularTask_Interpret_step_GetResult(uint32_t *param_1, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_esi = (*out_ecx);

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint8_t bVar1;
    uint32_t uVar2;
    int iVar3;
    iVar3 = (uint32_t)(uintptr_t)((int32_t)(*(uint32_t *)((char *)(param_1) + 12u)));
    bVar1 = (uint32_t)(uintptr_t)((int8_t)(*(uint8_t *)((char *)(param_1) + 3u)) + 1);
      *(uint8_t *)((char *)(param_1) + 3u) = (uint8_t)(bVar1);
;
      uVar2 = (uint32_t)bVar1;
      if ((int)uVar2 < (int)(int16_t)xi_ld16(XI_PTR(unsigned char *, iVar3) + (28))) {
        if (((xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, iVar3) + (32)) + 0x10 + uVar2 * 0x34)) & 1) != 0) &&
           (((*(uint8_t *)((char *)(param_1) + 2u)) & 2) != 0)) {
          *out_eax = CXiSchStatus_GetResult(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), uVar2, (*out_ecx), (*out_edx), in_esi, (pnx_esp - 0x8u), &pnx_callee_edx, &pnx_callee_esi);
          *out_eax = XiActor_SubLockStatus(XI_CAST(uint32_t *, (*out_ecx)), (*out_eax), &pnx_callee_ecx, &pnx_callee_edx);
          iVar3 = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_ecx), (*out_edx), &pnx_callee_edx);
          if (iVar3 != 0) {
            *out_eax = CXiSchStatus_GetCaster(0u, XI_CAST(unsigned char *, 0u), (*out_ecx), (*out_ecx), (*out_edx), &pnx_callee_edx);
            *out_eax = XiActor_SubLockStatus(XI_CAST(uint32_t *, (*out_ecx)), (*out_eax), &pnx_callee_ecx, &pnx_callee_edx);
          }
          *(uint8_t *)((char *)(param_1) + 2u) = (uint8_t)(uintptr_t)((*(uint8_t *)((char *)(param_1) + 2u)) & 0xfd);
;
        }
      }
      else if ((int)(int16_t)xi_ld16(XI_PTR(unsigned char *, iVar3) + (28)) < (int)uVar2) {
        *(uint8_t *)((char *)(param_1) + 3u) = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, iVar3) + (28)));
;
        return;
      }
      return;
/* COW_LIFTED END */
}
