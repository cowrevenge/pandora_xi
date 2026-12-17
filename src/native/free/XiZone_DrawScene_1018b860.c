/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_DrawScene_1018b860.h"
#include "XiZone_SetCurrentSound_1018b8b0.h"
#include "ZoneMap_Update_101874a0.h"

void XiZone_DrawScene(uint32_t param_1, uint32_t in_ecx, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) != 0) {
        (ZoneMap_Update(param_1, (XI_GLOBAL(uint32_t, 0x1065cb04u)), param_1, in_edx, &pnx_callee_eax), 0u);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) != 0) {
          ((uint32_t (*)(void))(uintptr_t)0x1003db60u)();
        }
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (448)) != 0) {
          puVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (448))) + (32));
          if (puVar1 != (uint32_t)0x0) {
            (XiZone_SetCurrentSound(in_ecx, xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)), (XI_GLOBAL(uint32_t, 0x1065cb04u)), in_edx), 0u);
            return;
          }
          (XiZone_SetCurrentSound(in_ecx, 0u, (XI_GLOBAL(uint32_t, 0x1065cb04u)), in_edx), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
