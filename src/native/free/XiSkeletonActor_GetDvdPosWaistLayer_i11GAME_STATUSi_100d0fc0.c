/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d0fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetDvdPosWaistLayer_i11GAME_STATUSi_100d0fc0.h"

void XiSkeletonActor_GetDvdPosWaistLayer_i11GAME_STATUSi(uint32_t param_1, uint32_t in_eax, uint32_t in_esi, uint32_t *out_ecx, uint32_t *out_edx)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar2;
    int iVar3;
    uint32_t uVar4;
    _Bool bVar1;
      
      iVar2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (916))), 0x10u, 0u, 0u, 0u, 0u);
      iVar3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (888))), 0x10u, 0u, 0u, 0u, 0u);
      if ((iVar3 == 0) && (iVar3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (876))), 0x10u, 0u, 0u, 0u, 0u), iVar3 == 0)) {
        bVar1 = 0;
      }
      else {
        bVar1 = 1;
      }
      iVar3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (932))), 0x10u, 0u, 0u, 0u, 0u);
      if (iVar2 == 0) {
        if (bVar1) {
          pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 3u, 0x74696e69u, (uint32_t)(uintptr_t)(param_1), 0u);
          return;
        }
        if (iVar3 == 0) {
          return;
        }
      }
      else {
        if (xi_ld32(XI_PTR(unsigned char *, param_1) + (112)) == 0) {
          return;
        }
        uVar4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (112))) + (308)) >> 0x15 & 0xf;
        if (uVar4 != 2) {
          if (uVar4 == 3) {
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 3u, 0x316e6f63u, (uint32_t)(uintptr_t)(param_1), 0u);
            return;
          }
          return;
        }
      }
      pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (0))) + (664))), 0x10u, 0u, 0u, 0u, 3u, 0x306e6f63u, (uint32_t)(uintptr_t)(param_1), 0u);
      return;
/* COW_LIFTED END */
}
