/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101874a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_Update_101874a0.h"
#include "ZoneMap_SaveState_10187600.h"

void ZoneMap_Update(uint32_t param_1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_eax)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t uVar1;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (4)) != 0) {
        pnx_gcall(0x101874a0u, 0x0u, 0u, 0u, 0u, 0u);
      }
      (ZoneMap_SaveState(in_ecx, 0u, 0u, 0u), 0u);
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) != 0) {
        pnx_gcall(0x1018add0u, 0x0u, 0u, 0u, 0u, 0u);
      }
      if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (16)) != 0) {
        pnx_gcall(0x101880c0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (16))) + (32))));
        xi_st32(XI_PTR(unsigned char *, param_1) + (32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (16))) + (44))));
      }
      uVar1 = pnx_gcall(0x10188a50u, 0x0u, 0u, 0u, 0u, 0u);
      *out_eax = (uint32_t)((in_eax & 0xffffff00u) | ((uint32_t)(uVar1 & 0xffffff00) & 0xffu)); return;
/* COW_LIFTED END */
}
