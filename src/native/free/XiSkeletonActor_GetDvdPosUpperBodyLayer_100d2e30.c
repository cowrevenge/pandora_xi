/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_100d2e30.h"
#include "XiActor_GetGameStatus_10084390.h"

void XiSkeletonActor_GetDvdPosUpperBodyLayer(uint32_t *param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    char cVar1;
    int iVar2;
    if (8 < param_2) {
        param_2 = 1;
      }
      iVar2 = (XiActor_GetGameStatus(in_ecx, &pnx_callee_eax), 0u);
      if (iVar2 != 1) {
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(xi_ld16(XI_PTR(unsigned char *, 0x1035f410u + param_2 * 2)) + 1 + (int)(int8_t)(*(uint8_t *)((char *)(param_1) + 2173u)))); return;
      }
      if ((param_3 == 1) || (param_3 != 2)) {
    cVar1 = (uint32_t)(uintptr_t)((int8_t)(*(uint8_t *)((char *)(param_1) + 2171u)));
      }
      else {
    cVar1 = (uint32_t)(uintptr_t)((int8_t)(*(uint8_t *)((char *)(param_1) + 2186u)));
      }
      iVar2 = (int)cVar1;
      if (iVar2 < 0) {
        *out_eax = (uint32_t)(-1); return;
      }
      if (param_3 == 1) {
        *out_eax = (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_2 * 2) + (271964100)) + iVar2); return;
      }
      if (param_3 == 2) {
        *out_eax = (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_2 * 2) + (271964044)) + iVar2); return;
      }
      *out_eax = (uint32_t)((uint32_t)xi_ld16(XI_PTR(unsigned char *, param_2 * 2) + (271963988)) + iVar2); return;
/* COW_LIFTED END */
}
