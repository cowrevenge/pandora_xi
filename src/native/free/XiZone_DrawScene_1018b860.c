/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_DrawScene_1018b860.h"
#include "XiZone_SetCurrentSound_1018b8b0.h"
#include "ZoneMap_Update_101874a0.h"

void XiZone_DrawScene(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));

/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    uint32_t puVar1;
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) != 0) {
        (ZoneMap_Update(param_1, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (24)) != 0) {
          pnx_gcall_at(pnx_esp, 0x1003db60u, 0x7u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((*out_edx)), 0u);
        }
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, param_1) + (448)) != 0) {
          puVar1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1) + (448))) + (32));
          if (puVar1 != (uint32_t)0x0) {
            (XiZone_SetCurrentSound((*out_ecx), xi_ld32(XI_PTR(unsigned char *, puVar1) + (0)), (XI_GLOBAL(uint32_t, 0x1065cb04u)), (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
            return;
          }
          (XiZone_SetCurrentSound((*out_ecx), 0u, (XI_GLOBAL(uint32_t, 0x1065cb04u)), (pnx_esp - 0x8u), &pnx_callee_edx), 0u);
        }
      }
      return;
/* COW_LIFTED END */
}
