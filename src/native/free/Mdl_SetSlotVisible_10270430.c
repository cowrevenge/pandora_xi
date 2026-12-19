/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Mdl_SetSlotVisible_10270430.h"
#include "Mdl_UpdateSlotFlags_102703e0.h"

void Mdl_SetSlotVisible(uint32_t param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi)
{
/* COW_LIFTED BEGIN - machine translation of the decompiler's output, including its control
   flow. Readability rules do not apply here by design; the file's own header says it is not a
   reading, and cowdiff against the generated original is what decides whether it is real. */
    int iVar1;
    iVar1 = (XI_GLOBAL(uint32_t, 0x1099aed0u)) + param_1 * 0xac;
      if (param_2 != -1) {
        if (param_2 == 0) {
          pnx_gcall(0x10273830u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (168))), 0u);
          (Mdl_UpdateSlotFlags(in_esi, 4u, 0u), 0u);
          return;
        }
        pnx_gcall(0x10273830u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, iVar1) + (168))), 1u);
        (Mdl_UpdateSlotFlags(param_1, 4, 1), 0u);
        return;
      }
      iVar1 = (int32_t)xi_ld32(XI_PTR(unsigned char *, iVar1) + (168));
      if ((xi_ld8(XI_PTR(unsigned char *, iVar1) + (168)) & 4) == 0) {
        pnx_gcall(0x10273830u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(iVar1), 1u);
        (Mdl_UpdateSlotFlags(param_1, 4, 1), 0u);
        return;
      }
      pnx_gcall(0x10273830u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(iVar1), 0u);
      (Mdl_UpdateSlotFlags(param_1, 4, 0), 0u);
      return;
/* COW_LIFTED END */
}
